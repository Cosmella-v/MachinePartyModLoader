add_executable(MachinePartyModLoader main.cpp)
target_link_libraries(MachinePartyModLoader PRIVATE mpml_patch mpml_logger)
<<<<<<< HEAD
target_link_libraries(MachinePartyModLoader PRIVATE mpml_warnings)
=======
>>>>>>> d525f74 (Loader v6: migrate everything to asp2 + fix the ported loader)
if(WIN32)
  target_sources(MachinePartyModLoader PRIVATE "${CMAKE_BINARY_DIR}/version_loader.rc")
  target_link_libraries(MachinePartyModLoader PRIVATE shell32)   # CommandLineToArgvW
  if(MINGW)
    target_link_options(MachinePartyModLoader PRIVATE -static)
  endif()
endif()
