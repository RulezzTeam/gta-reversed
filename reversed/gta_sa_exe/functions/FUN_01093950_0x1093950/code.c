/*
 * Decompiled function
 * Entry address: 0x1093950
 * Signature: undefined FUN_01093950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sprintf @ 0x115affb | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 */

char * FUN_01093950(undefined4 param_1)

{
  char *pcVar1;
  char acStack_84 [128];
  
  switch(param_1) {
  case 0:
    pcVar1 = s_success_0153f978;
    break;
  case 1:
    pcVar1 = s_failed_0153f980;
    break;
  case 2:
    pcVar1 = s_failed_to_load_WNASPI32_DLL_0153f988;
    break;
  case 3:
    pcVar1 = s_failed_to_get_ASPI_function_addr_0153f9a4;
    break;
  case 4:
    pcVar1 = s_no_ASPI_devices_found_0153f9cc;
    break;
  case 5:
    pcVar1 = s_failed_init_0153f9e4;
    break;
  case 6:
    pcVar1 = s_command_unsuccessful_0153f9f0;
    break;
  case 7:
    pcVar1 = s_old_ASPI_manager_0153fa08;
    break;
  case 8:
    pcVar1 = s_no_ASPI_manager_resident_0153fa1c;
    break;
  case 9:
    pcVar1 = s_mismatched_ASPI_components_0153fa38;
    break;
  case 10:
    pcVar1 = s_no_adapters_0153fa54;
    break;
  case 0xb:
    pcVar1 = s_bad_ASPI_install_0153fa60;
    break;
  default:
    _sprintf(acStack_84,s_unknown___d__0153fa74,param_1);
    pcVar1 = acStack_84;
  }
  return pcVar1;
}

