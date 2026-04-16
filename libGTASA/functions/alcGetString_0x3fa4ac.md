# Function: `alcGetString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3fa4ac` |
| **Signature** | `ALCchar * alcGetString(ALCdevice * Device, ALCenum param)` |
| **Return Type** | `ALCchar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 496 |
| **Body Range** | `0x3fa4ac` .. `0x3fac6b` |

## Function Metadata

**Comment:**

ALc.c:2109
DWARF DIE: 212227
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3fa4ac
 * Signature: ALCchar * alcGetString(ALCdevice * Device, ALCenum param)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_once @ 0x32ce40 | <EXTERNAL>
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ? @ (ram, 0x9b4048, 8) | (global)
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: strdup @ 0x31a9a0 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ALCdevice_DecRef @ 0x3f9e74 | (global)
 * CALLEE: ? @ (ram, 0x9b3fb8, 8) | (global)
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: typedef ALCenum int | typedef ALCenum int
 * TYPE: ALCchar * | ALCchar
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALc.c:2109
   DWARF DIE: 212227
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALCchar * alcGetString(ALCdevice *Device,ALCenum param)

{
  RefCount RVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  ALCchar *pAVar5;
  ALCdevice **ppAVar6;
  ALCdevice *pAVar7;
  
                    /* Unresolved local var: ALCchar * value@[???] */
  if (param < 0x1004) {
    if (param == 0) {
      return "No Error";
    }
    if (param == 0x310) {
                    /* Begin: inline ALCdevice * VerifyDevice(ALCdevice * device)
                       Unresolved local var: ALCdevice * tmpDevice@[???] */
      if (Device != (ALCdevice *)0x0) {
                    /* Begin: inline void LockLists(void)
                       Begin: inline void EnterCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
        iVar4 = pthread_mutex_lock((pthread_mutex_t *)&ListLock);
        if (iVar4 != 0) goto LAB_003fac2c;
        ppAVar6 = &DeviceList;
        do {
          pAVar7 = *ppAVar6;
          if (pAVar7 == (ALCdevice *)0x0) break;
          ppAVar6 = &pAVar7->next;
        } while (pAVar7 != Device);
        if (pAVar7 != (ALCdevice *)0x0) {
          do {
                    /* Begin: inline void ALCdevice_IncRef(ALCdevice * device)
                       Begin: inline RefCount IncrementRef(RefCount * ptr) */
            RVar1 = pAVar7->ref;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pAVar7,0x10);
            if (bVar3) {
              pAVar7->ref = RVar1 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (LogTrace < LogLevel) {
            al_print("(--)","ALCdevice_IncRef","%p increasing refcount to %u\n",pAVar7,
                     (ulong)(RVar1 + 1));
          }
        }
                    /* Begin: inline void UnlockLists(void)
                       Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
        iVar4 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
        if (iVar4 != 0) goto LAB_003fac4c;
        if (pAVar7 != (ALCdevice *)0x0) {
LAB_003fa6e8:
          pAVar5 = Device->DeviceName;
          goto LAB_003fa85c;
        }
      }
                    /* Begin: inline void ProbeCaptureDeviceList(void)
                       Begin: inline void ProbeList(ALCchar * * list, size_t * listsize, DevProbe
                       type) */
      pthread_once(&alc_config_once,alc_initconfig);
                    /* Begin: inline void LockLists(void)
                       Begin: inline void EnterCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
      iVar4 = pthread_mutex_lock((pthread_mutex_t *)&ListLock);
      if (iVar4 != 0) goto LAB_003fac2c;
      free(alcCaptureDeviceList);
      alcCaptureDeviceList = (ALCchar *)0x0;
      alcCaptureDeviceListSize = 0;
      if (CaptureBackend.Probe != (_func_void_DevProbe *)0x0) {
        (*CaptureBackend.Probe)(CAPTURE_DEVICE_PROBE);
      }
                    /* Begin: inline void UnlockLists(void)
                       Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
      iVar4 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
      pAVar5 = alcCaptureDeviceList;
joined_r0x003fab50:
      if (iVar4 == 0) {
        return pAVar5;
      }
      goto LAB_003fac4c;
    }
    if (param == 0x311) {
      if (alcCaptureDeviceList == (ALCchar *)0x0) {
                    /* Begin: inline void ProbeCaptureDeviceList(void)
                       Begin: inline void ProbeList(ALCchar * * list, size_t * listsize, DevProbe
                       type) */
        pthread_once(&alc_config_once,alc_initconfig);
                    /* Begin: inline void LockLists(void)
                       Begin: inline void EnterCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
        iVar4 = pthread_mutex_lock((pthread_mutex_t *)&ListLock);
        if (iVar4 != 0) goto LAB_003fac2c;
        free(alcCaptureDeviceList);
        alcCaptureDeviceList = (ALCchar *)0x0;
        alcCaptureDeviceListSize = 0;
        if (CaptureBackend.Probe != (_func_void_DevProbe *)0x0) {
          (*CaptureBackend.Probe)(CAPTURE_DEVICE_PROBE);
        }
                    /* Begin: inline void UnlockLists(void)
                       Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
        iVar4 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
        if (iVar4 != 0) goto LAB_003fac4c;
      }
      if (Device == (ALCdevice *)0x0) {
        Device = (ALCdevice *)0x0;
      }
      else {
                    /* Begin: inline ALCdevice * VerifyDevice(ALCdevice * device)
                       Unresolved local var: ALCdevice * tmpDevice@[???]
                       Begin: inline void LockLists(void)
                       Begin: inline void EnterCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
        iVar4 = pthread_mutex_lock((pthread_mutex_t *)&ListLock);
        if (iVar4 != 0) goto LAB_003fac2c;
        ppAVar6 = &DeviceList;
        do {
          pAVar7 = *ppAVar6;
          if (pAVar7 == (ALCdevice *)0x0) break;
          ppAVar6 = &pAVar7->next;
        } while (pAVar7 != Device);
        if (pAVar7 != (ALCdevice *)0x0) {
          do {
                    /* Begin: inline void ALCdevice_IncRef(ALCdevice * device)
                       Begin: inline RefCount IncrementRef(RefCount * ptr) */
            RVar1 = pAVar7->ref;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pAVar7,0x10);
            if (bVar3) {
              pAVar7->ref = RVar1 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (LogTrace < LogLevel) {
            al_print("(--)","ALCdevice_IncRef","%p increasing refcount to %u\n",pAVar7,
                     (ulong)(RVar1 + 1));
          }
        }
                    /* Begin: inline void UnlockLists(void)
                       Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
        iVar4 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
        Device = pAVar7;
        if (iVar4 != 0) goto LAB_003fac4c;
      }
      free(alcCaptureDefaultDeviceSpecifier);
      pAVar5 = alcCaptureDeviceList;
      if (alcCaptureDeviceList == (ALCchar *)0x0) {
        pAVar5 = (ALCchar *)"";
      }
      pAVar5 = (ALCchar *)strdup((char *)pAVar5);
      alcCaptureDefaultDeviceSpecifier = pAVar5;
      if (pAVar5 == (ALCchar *)0x0) {
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
        if (TrapALCError != '\0') {
          raise(5);
        }
        if (Device == (ALCdevice *)0x0) {
          LastNullDeviceError = 0xa005;
          return alcCaptureDefaultDeviceSpecifier;
        }
        Device->LastError = 0xa005;
        pAVar5 = alcCaptureDefaultDeviceSpecifier;
        goto LAB_003fa85c;
      }
      goto LAB_003fa82c;
    }
  }
  else {
    switch(param) {
    case 0x1004:
    case 0x1005:
      return "OpenAL Soft";
    case 0x1006:
                    /* Begin: inline ALCdevice * VerifyDevice(ALCdevice * device)
                       Unresolved local var: ALCdevice * tmpDevice@[???] */
      if (Device == (ALCdevice *)0x0) {
LAB_003faba0:
        return 
        "ALC_ENUMERATE_ALL_EXT ALC_ENUMERATION_EXT ALC_EXT_CAPTURE ALC_EXT_thread_local_context ALC_SOFT_loopback"
        ;
      }
                    /* Begin: inline void LockLists(void)
                       Begin: inline void EnterCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
      iVar4 = pthread_mutex_lock((pthread_mutex_t *)&ListLock);
      if (iVar4 != 0) goto LAB_003fac2c;
      ppAVar6 = &DeviceList;
      do {
        pAVar7 = *ppAVar6;
        if (pAVar7 == (ALCdevice *)0x0) break;
        ppAVar6 = &pAVar7->next;
      } while (pAVar7 != Device);
      if (pAVar7 != (ALCdevice *)0x0) {
        do {
                    /* Begin: inline void ALCdevice_IncRef(ALCdevice * device)
                       Begin: inline RefCount IncrementRef(RefCount * ptr) */
          RVar1 = pAVar7->ref;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pAVar7,0x10);
          if (bVar3) {
            pAVar7->ref = RVar1 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (LogTrace < LogLevel) {
          al_print("(--)","ALCdevice_IncRef","%p increasing refcount to %u\n",pAVar7,
                   (ulong)(RVar1 + 1));
        }
      }
                    /* Begin: inline void UnlockLists(void)
                       Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
      iVar4 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
      if (iVar4 == 0) {
        if (pAVar7 != (ALCdevice *)0x0) {
          ALCdevice_DecRef(Device);
          return 
          "ALC_ENUMERATE_ALL_EXT ALC_ENUMERATION_EXT ALC_EXT_CAPTURE ALC_EXT_DEDICATED ALC_EXT_disconnect ALC_EXT_EFX ALC_EXT_thread_local_context ALC_SOFT_loopback"
          ;
        }
        goto LAB_003faba0;
      }
      goto LAB_003fac4c;
    case 0x1007:
    case 0x1008:
    case 0x1009:
    case 0x100a:
    case 0x100b:
    case 0x100c:
    case 0x100d:
    case 0x100e:
    case 0x100f:
    case 0x1010:
    case 0x1011:
      break;
    case 0x1012:
      if (alcAllDevicesList == (ALCchar *)0x0) {
                    /* Begin: inline void ProbeAllDevicesList(void)
                       Begin: inline void ProbeList(ALCchar * * list, size_t * listsize, DevProbe
                       type) */
        pthread_once(&alc_config_once,alc_initconfig);
                    /* Begin: inline void LockLists(void)
                       Begin: inline void EnterCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
        iVar4 = pthread_mutex_lock((pthread_mutex_t *)&ListLock);
        if (iVar4 != 0) goto LAB_003fac2c;
        free(alcAllDevicesList);
        alcAllDevicesList = (ALCchar *)0x0;
        alcAllDevicesListSize = 0;
        if (PlaybackBackend.Probe != (_func_void_DevProbe *)0x0) {
          (*PlaybackBackend.Probe)(ALL_DEVICE_PROBE);
        }
                    /* Begin: inline void UnlockLists(void)
                       Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
        iVar4 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
        if (iVar4 != 0) goto LAB_003fac4c;
      }
                    /* Begin: inline ALCdevice * VerifyDevice(ALCdevice * device)
                       Unresolved local var: ALCdevice * tmpDevice@[???] */
      if (Device == (ALCdevice *)0x0) {
        Device = (ALCdevice *)0x0;
      }
      else {
                    /* Begin: inline void LockLists(void)
                       Begin: inline void EnterCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
        iVar4 = pthread_mutex_lock((pthread_mutex_t *)&ListLock);
        if (iVar4 != 0) goto LAB_003fac2c;
        ppAVar6 = &DeviceList;
        do {
          pAVar7 = *ppAVar6;
          if (pAVar7 == (ALCdevice *)0x0) break;
          ppAVar6 = &pAVar7->next;
        } while (pAVar7 != Device);
        if (pAVar7 != (ALCdevice *)0x0) {
          do {
                    /* Begin: inline void ALCdevice_IncRef(ALCdevice * device)
                       Begin: inline RefCount IncrementRef(RefCount * ptr) */
            RVar1 = pAVar7->ref;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pAVar7,0x10);
            if (bVar3) {
              pAVar7->ref = RVar1 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (LogTrace < LogLevel) {
            al_print("(--)","ALCdevice_IncRef","%p increasing refcount to %u\n",pAVar7,
                     (ulong)(RVar1 + 1));
          }
        }
                    /* Begin: inline void UnlockLists(void)
                       Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
        iVar4 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
        Device = pAVar7;
        if (iVar4 != 0) goto LAB_003fac4c;
      }
      free(alcDefaultAllDevicesSpecifier);
      pAVar5 = alcAllDevicesList;
      if (alcAllDevicesList == (ALCchar *)0x0) {
        pAVar5 = (ALCchar *)"";
      }
      pAVar5 = (ALCchar *)strdup((char *)pAVar5);
      alcDefaultAllDevicesSpecifier = pAVar5;
      if (pAVar5 == (ALCchar *)0x0) {
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
        if (TrapALCError != '\0') {
          raise(5);
        }
        if (Device == (ALCdevice *)0x0) {
          LastNullDeviceError = 0xa005;
          return alcDefaultAllDevicesSpecifier;
        }
        Device->LastError = 0xa005;
        pAVar5 = alcDefaultAllDevicesSpecifier;
        goto LAB_003fa85c;
      }
LAB_003fa82c:
      if (Device == (ALCdevice *)0x0) {
        return pAVar5;
      }
LAB_003fa85c:
      ALCdevice_DecRef(Device);
      return pAVar5;
    case 0x1013:
                    /* Begin: inline ALCdevice * VerifyDevice(ALCdevice * device)
                       Unresolved local var: ALCdevice * tmpDevice@[???] */
      if (Device != (ALCdevice *)0x0) {
                    /* Begin: inline void LockLists(void)
                       Begin: inline void EnterCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
        iVar4 = pthread_mutex_lock((pthread_mutex_t *)&ListLock);
        if (iVar4 != 0) goto LAB_003fac2c;
        ppAVar6 = &DeviceList;
        do {
          pAVar7 = *ppAVar6;
          if (pAVar7 == (ALCdevice *)0x0) break;
          ppAVar6 = &pAVar7->next;
        } while (pAVar7 != Device);
        if (pAVar7 != (ALCdevice *)0x0) {
          do {
                    /* Begin: inline void ALCdevice_IncRef(ALCdevice * device)
                       Begin: inline RefCount IncrementRef(RefCount * ptr) */
            RVar1 = pAVar7->ref;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pAVar7,0x10);
            if (bVar3) {
              pAVar7->ref = RVar1 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (LogTrace < LogLevel) {
            al_print("(--)","ALCdevice_IncRef","%p increasing refcount to %u\n",pAVar7,
                     (ulong)(RVar1 + 1));
          }
        }
                    /* Begin: inline void UnlockLists(void)
                       Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
        iVar4 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
        if (iVar4 != 0) goto LAB_003fac4c;
        if (pAVar7 != (ALCdevice *)0x0) goto LAB_003fa6e8;
      }
                    /* Begin: inline void ProbeAllDevicesList(void)
                       Begin: inline void ProbeList(ALCchar * * list, size_t * listsize, DevProbe
                       type) */
      pthread_once(&alc_config_once,alc_initconfig);
                    /* Begin: inline void LockLists(void)
                       Begin: inline void EnterCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
      iVar4 = pthread_mutex_lock((pthread_mutex_t *)&ListLock);
      if (iVar4 != 0) goto LAB_003fac2c;
      free(alcAllDevicesList);
      alcAllDevicesList = (ALCchar *)0x0;
      alcAllDevicesListSize = 0;
      if (PlaybackBackend.Probe != (_func_void_DevProbe *)0x0) {
        (*PlaybackBackend.Probe)(ALL_DEVICE_PROBE);
      }
                    /* Begin: inline void UnlockLists(void)
                       Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
      iVar4 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
      pAVar5 = alcAllDevicesList;
      goto joined_r0x003fab50;
    default:
      switch(param) {
      case 0xa001:
        return "Invalid Device";
      case 0xa002:
        return "Invalid Context";
      case 0xa003:
        return "Invalid Enum";
      case 0xa004:
        return "Invalid Value";
      case 0xa005:
        return "Out of Memory";
      }
    }
  }
                    /* Begin: inline ALCdevice * VerifyDevice(ALCdevice * device)
                       Unresolved local var: ALCdevice * tmpDevice@[???] */
  if (Device == (ALCdevice *)0x0) {
    pAVar7 = (ALCdevice *)0x0;
  }
  else {
                    /* Begin: inline void LockLists(void)
                       Begin: inline void EnterCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)&ListLock);
    if (iVar4 != 0) {
LAB_003fac2c:
                    /* WARNING: Subroutine does not return */
      __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x16b,
                "void EnterCriticalSection(CRITICAL_SECTION *)","ret == 0");
    }
    ppAVar6 = &DeviceList;
    do {
      pAVar7 = *ppAVar6;
      if (pAVar7 == (ALCdevice *)0x0) break;
      ppAVar6 = &pAVar7->next;
    } while (pAVar7 != Device);
    if (pAVar7 != (ALCdevice *)0x0) {
      do {
                    /* Begin: inline void ALCdevice_IncRef(ALCdevice * device)
                       Begin: inline RefCount IncrementRef(RefCount * ptr) */
        RVar1 = pAVar7->ref;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar7,0x10);
        if (bVar3) {
          pAVar7->ref = RVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (LogTrace < LogLevel) {
        al_print("(--)","ALCdevice_IncRef","%p increasing refcount to %u\n",pAVar7,
                 (ulong)(RVar1 + 1));
      }
    }
                    /* Begin: inline void UnlockLists(void)
                       Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
    iVar4 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
    if (iVar4 != 0) {
LAB_003fac4c:
                    /* WARNING: Subroutine does not return */
      __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x171,
                "void LeaveCriticalSection(CRITICAL_SECTION *)","ret == 0");
    }
  }
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
  if (TrapALCError != '\0') {
    raise(5);
  }
  if (pAVar7 == (ALCdevice *)0x0) {
    LastNullDeviceError = 0xa003;
  }
  else {
    pAVar7->LastError = 0xa003;
    ALCdevice_DecRef(pAVar7);
  }
  return (ALCchar *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3fa4c8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x1004, 4)` | Signed integer less-than (<) |
| 1 | `0x3fa4c8` | **CBRANCH** | `` | `(ram, 0x3fa5e4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3fa4cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x3fa4cc` | **CBRANCH** | `` | `(ram, 0x3fa644, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3fa4d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x310, 4)` | Integer equality comparison (==) |
| 5 | `0x3fa4d4` | **CBRANCH** | `` | `(ram, 0x3fa650, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3fa4d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x311, 4)` | Integer equality comparison (==) |
| 7 | `0x3fa4dc` | **CBRANCH** | `` | `(ram, 0x3fa6f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3fa4e8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9b40d0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x3fa4e8` | **CBRANCH** | `` | `(ram, 0x3fa54c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3fa4fc` | **CALL** | `` | `(ram, 0x32ce40, 8), (unique, 0x100003d9, 8), (unique, 0x10000259, 8)` | Direct function call |
| 11 | `0x3fa4fc` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3fa4fc` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3fa4fc` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3fa4fc` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3fa4fc` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3fa4fc` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3fa4fc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3fa4fc` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3fa4fc` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3fa4fc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3fa4fc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3fa4fc` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(const, 0x0, 8), (const, 0x3fdb94, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3fa4fc` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(const, 0x0, 8), (const, 0x9b4100, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3fa508` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x10000625, 8)` | Direct function call |
| 25 | `0x3fa508` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3fa508` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3fa508` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3fa508` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3fa508` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3fa508` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3fa508` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3fa508` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3fa508` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3fa508` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3fa508` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3fa508` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3fa508` | **CAST** | `(unique, 0x10000625, 8)` | `(unique, 0x10000339, 8)` | Type cast without changing bit representation |
| 38 | `0x3fa50c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x3fa50c` | **CBRANCH** | `` | `(ram, 0x3fac2c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3fa514` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x9b40d0, 8)` | Direct function call |
| 41 | `0x3fa514` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3fa514` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3fa514` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3fa514` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3fa514` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3fa514` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3fa514` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3fa514` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3fa514` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3fa514` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3fa514` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3fa528` | **COPY** | `(ram, 0x9b40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 53 | `0x3fa52c` | **COPY** | `(ram, 0x9b40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x3fa530` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x3fa530` | **CBRANCH** | `` | `(ram, 0x3fa53c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3fa538` | **CALLIND** | `` | `(ram, 0x9b4048, 8), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 57 | `0x3fa538` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3fa538` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3fa538` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3fa538` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3fa538` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3fa538` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3fa538` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3fa538` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3fa538` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3fa538` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3fa538` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3fa53c` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3fa53c` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3fa53c` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3fa53c` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3fa53c` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3fa53c` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3fa53c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3fa53c` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3fa53c` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3fa53c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3fa53c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3fa544` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x1000062d, 8)` | Direct function call |
| 80 | `0x3fa544` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3fa544` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3fa544` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3fa544` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3fa544` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3fa544` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3fa544` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3fa544` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3fa544` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3fa544` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3fa544` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3fa544` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3fa544` | **CAST** | `(unique, 0x1000062d, 8)` | `(unique, 0x10000341, 8)` | Type cast without changing bit representation |
| 93 | `0x3fa548` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 94 | `0x3fa548` | **CBRANCH** | `` | `(ram, 0x3fac4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 95 | `0x3fa54c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 96 | `0x3fa54c` | **CBRANCH** | `` | `(ram, 0x3fa7f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 97 | `0x3fa54c` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3fa54c` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3fa54c` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3fa54c` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3fa54c` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3fa54c` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3fa54c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3fa54c` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3fa54c` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3fa54c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3fa54c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3fa558` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x10000635, 8)` | Direct function call |
| 109 | `0x3fa558` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3fa558` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3fa558` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3fa558` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3fa558` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3fa558` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3fa558` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3fa558` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3fa558` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3fa558` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3fa558` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3fa558` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3fa558` | **CAST** | `(unique, 0x10000635, 8)` | `(unique, 0x10000349, 8)` | Type cast without changing bit representation |
| 122 | `0x3fa55c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 123 | `0x3fa55c` | **CBRANCH** | `` | `(ram, 0x3fac2c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 124 | `0x3fa568` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9b41e8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3fa570` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 126 | `0x3fa570` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3fa574` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 128 | `0x3fa574` | **CBRANCH** | `` | `(ram, 0x3fa584, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 129 | `0x3fa578` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 130 | `0x3fa57c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (const, 0x16210, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3fa580` | **CBRANCH** | `` | `(ram, 0x3fa570, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x3fa584` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 133 | `0x3fa584` | **CBRANCH** | `` | `(ram, 0x3fa5d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 134 | `0x3fa588` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000401, 8)` | Load value from memory address |
| 135 | `0x3fa588` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x3fa588` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3fa588` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3fa588` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3fa588` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3fa588` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3fa588` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3fa588` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3fa588` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3fa588` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3fa588` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3fa588` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3fa58c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 148 | `0x3fa590` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 149 | `0x3fa590` | **CALLOTHER** | `(unique, 0x1000063d, 1)` | `(const, 0x3f, 4), (register, 0x40a8, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 150 | `0x3fa590` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 151 | `0x3fa590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000409, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 152 | `0x3fa590` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 153 | `0x3fa590` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3fa590` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3fa590` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3fa590` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3fa590` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x3fa590` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3fa590` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x3fa590` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3fa590` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3fa590` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3fa590` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3fa590` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3fa590` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3fa590` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3fa590` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3fa590` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3fa590` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3fa590` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3fa590` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3fa590` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3fa590` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x3fa590` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3fa590` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x3fa590` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3fa590` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000063d, 1)` | Type cast without changing bit representation |
| 178 | `0x3fa594` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 179 | `0x3fa594` | **CBRANCH** | `` | `(ram, 0x3fa588, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 180 | `0x3fa5a4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 181 | `0x3fa5a8` | **CBRANCH** | `` | `(ram, 0x3fa5d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 182 | `0x3fa5b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 183 | `0x3fa5b8` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 184 | `0x3fa5cc` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000279, 8), (unique, 0x100002a9, 8),...` | Direct function call |
| 185 | `0x3fa5cc` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3fa5cc` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3fa5cc` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3fa5cc` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3fa5cc` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3fa5cc` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3fa5cc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3fa5cc` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3fa5cc` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3fa5cc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3fa5cc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3fa5cc` | **COPY** | `(unique, 0x10000279, 8)` | `(const, 0x833bbe, 8)` | Direct copy/assignment of a value |
| 197 | `0x3fa5cc` | **COPY** | `(unique, 0x100002a9, 8)` | `(const, 0x833bc3, 8)` | Direct copy/assignment of a value |
| 198 | `0x3fa5cc` | **COPY** | `(unique, 0x100002d9, 8)` | `(const, 0x833bd4, 8)` | Direct copy/assignment of a value |
| 199 | `0x3fa5d0` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x3fa5d0` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x3fa5d0` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x3fa5d0` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x3fa5d0` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x3fa5d0` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x3fa5d0` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x3fa5d0` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x3fa5d0` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x3fa5d0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x3fa5d0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3fa5d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x1000063e, 8)` | Direct function call |
| 211 | `0x3fa5d8` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3fa5d8` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3fa5d8` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x3fa5d8` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3fa5d8` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3fa5d8` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3fa5d8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3fa5d8` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3fa5d8` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3fa5d8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3fa5d8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3fa5d8` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x3fa5d8` | **CAST** | `(unique, 0x1000063e, 8)` | `(unique, 0x10000351, 8)` | Type cast without changing bit representation |
| 224 | `0x3fa5dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 225 | `0x3fa5dc` | **CBRANCH** | `` | `(ram, 0x3fa7fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 226 | `0x3fa5dc` | **COPY** | `(unique, 0x10000541, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 227 | `0x3fa614` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 228 | `0x3fa61c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x821270, 8)` | Direct copy/assignment of a value |
| 229 | `0x3fa634` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 230 | `0x3fa63c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x82129d, 8)` | Direct copy/assignment of a value |
| 231 | `0x3fa648` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x82124c, 8)` | Direct copy/assignment of a value |
| 232 | `0x3fa650` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 233 | `0x3fa650` | **CBRANCH** | `` | `(ram, 0x3fa78c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 234 | `0x3fa65c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x10000604, 8)` | Direct function call |
| 235 | `0x3fa65c` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3fa65c` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3fa65c` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3fa65c` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3fa65c` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3fa65c` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3fa65c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3fa65c` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x3fa65c` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x3fa65c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x3fa65c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x3fa65c` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x3fa65c` | **CAST** | `(unique, 0x10000604, 8)` | `(unique, 0x10000359, 8)` | Type cast without changing bit representation |
| 248 | `0x3fa660` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 249 | `0x3fa660` | **CBRANCH** | `` | `(ram, 0x3fac2c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 250 | `0x3fa66c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9b41e8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x3fa674` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 252 | `0x3fa674` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x3fa678` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 254 | `0x3fa678` | **CBRANCH** | `` | `(ram, 0x3fa688, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 255 | `0x3fa67c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 256 | `0x3fa680` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (const, 0x16210, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x3fa684` | **CBRANCH** | `` | `(ram, 0x3fa674, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 258 | `0x3fa688` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 259 | `0x3fa688` | **CBRANCH** | `` | `(ram, 0x3fa6d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 260 | `0x3fa68c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000419, 8)` | Load value from memory address |
| 261 | `0x3fa68c` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x3fa68c` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x3fa68c` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x3fa68c` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x3fa68c` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x3fa68c` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x3fa68c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x3fa68c` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x3fa68c` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x3fa68c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x3fa68c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x3fa68c` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x3fa690` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 274 | `0x3fa694` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 275 | `0x3fa694` | **CALLOTHER** | `(unique, 0x1000060c, 1)` | `(const, 0x3f, 4), (register, 0x40a0, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 276 | `0x3fa694` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 277 | `0x3fa694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000421, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 278 | `0x3fa694` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 279 | `0x3fa694` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x3fa694` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3fa694` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x3fa694` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3fa694` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x3fa694` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3fa694` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x3fa694` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x3fa694` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x3fa694` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3fa694` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x3fa694` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x3fa694` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x3fa694` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x3fa694` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x3fa694` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x3fa694` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x3fa694` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x3fa694` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3fa694` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x3fa694` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x3fa694` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x3fa694` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x3fa694` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x3fa694` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000060c, 1)` | Type cast without changing bit representation |
| 304 | `0x3fa698` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 305 | `0x3fa698` | **CBRANCH** | `` | `(ram, 0x3fa68c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 306 | `0x3fa6a8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 307 | `0x3fa6ac` | **CBRANCH** | `` | `(ram, 0x3fa6d4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 308 | `0x3fa6bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 309 | `0x3fa6bc` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 310 | `0x3fa6d0` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000281, 8), (unique, 0x100002b1, 8),...` | Direct function call |
| 311 | `0x3fa6d0` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3fa6d0` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3fa6d0` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3fa6d0` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x3fa6d0` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x3fa6d0` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x3fa6d0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3fa6d0` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x3fa6d0` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x3fa6d0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x3fa6d0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3fa6d0` | **COPY** | `(unique, 0x10000281, 8)` | `(const, 0x833bbe, 8)` | Direct copy/assignment of a value |
| 323 | `0x3fa6d0` | **COPY** | `(unique, 0x100002b1, 8)` | `(const, 0x833bc3, 8)` | Direct copy/assignment of a value |
| 324 | `0x3fa6d0` | **COPY** | `(unique, 0x100002e1, 8)` | `(const, 0x833bd4, 8)` | Direct copy/assignment of a value |
| 325 | `0x3fa6d4` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x3fa6d4` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x3fa6d4` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x3fa6d4` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x3fa6d4` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x3fa6d4` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x3fa6d4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x3fa6d4` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x3fa6d4` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x3fa6d4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x3fa6d4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x3fa6dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x1000060d, 8)` | Direct function call |
| 337 | `0x3fa6dc` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x3fa6dc` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x3fa6dc` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3fa6dc` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3fa6dc` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3fa6dc` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3fa6dc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x3fa6dc` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x3fa6dc` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x3fa6dc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x3fa6dc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x3fa6dc` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x3fa6dc` | **CAST** | `(unique, 0x1000060d, 8)` | `(unique, 0x10000361, 8)` | Type cast without changing bit representation |
| 350 | `0x3fa6e0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 351 | `0x3fa6e0` | **CBRANCH** | `` | `(ram, 0x3fac4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 352 | `0x3fa6e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 353 | `0x3fa6e4` | **CBRANCH** | `` | `(ram, 0x3fa78c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 354 | `0x3fa6e8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 355 | `0x3fa6e8` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x3fa6e8` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x3fa6e8` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x3fa6e8` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x3fa6e8` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x3fa6e8` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x3fa6e8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x3fa6e8` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x3fa6e8` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x3fa6e8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x3fa6e8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x3fa6e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x3fa6f0` | **BRANCH** | `` | `(ram, 0x3fa85c, 1)` | Unconditional jump to target address |
| 368 | `0x3fa6f0` | **COPY** | `(unique, 0x10000529, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 369 | `0x3fa6f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 370 | `0x3fa6f4` | **CBRANCH** | `` | `(ram, 0x3fa864, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 371 | `0x3fa700` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x1000065e, 8)` | Direct function call |
| 372 | `0x3fa700` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x3fa700` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x3fa700` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x3fa700` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x3fa700` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x3fa700` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x3fa700` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x3fa700` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x3fa700` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x3fa700` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x3fa700` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x3fa700` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x3fa700` | **CAST** | `(unique, 0x1000065e, 8)` | `(unique, 0x10000369, 8)` | Type cast without changing bit representation |
| 385 | `0x3fa704` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 386 | `0x3fa704` | **CBRANCH** | `` | `(ram, 0x3fac2c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 387 | `0x3fa710` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9b41e8, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x3fa718` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 389 | `0x3fa718` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x3fa71c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 391 | `0x3fa71c` | **CBRANCH** | `` | `(ram, 0x3fa72c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 392 | `0x3fa720` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 393 | `0x3fa724` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (const, 0x16210, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x3fa728` | **CBRANCH** | `` | `(ram, 0x3fa718, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 395 | `0x3fa72c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 396 | `0x3fa72c` | **CBRANCH** | `` | `(ram, 0x3fa778, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 397 | `0x3fa730` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000439, 8)` | Load value from memory address |
| 398 | `0x3fa730` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x3fa730` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x3fa730` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x3fa730` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x3fa730` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x3fa730` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x3fa730` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x3fa730` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x3fa730` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x3fa730` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x3fa730` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x3fa730` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x3fa734` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 411 | `0x3fa738` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 412 | `0x3fa738` | **CALLOTHER** | `(unique, 0x10000666, 1)` | `(const, 0x3f, 4), (register, 0x40a0, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 413 | `0x3fa738` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 414 | `0x3fa738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000441, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 415 | `0x3fa738` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 416 | `0x3fa738` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x3fa738` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x3fa738` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x3fa738` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x3fa738` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x3fa738` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x3fa738` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x3fa738` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x3fa738` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x3fa738` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x3fa738` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x3fa738` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x3fa738` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x3fa738` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x3fa738` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x3fa738` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x3fa738` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x3fa738` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x3fa738` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x3fa738` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x3fa738` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x3fa738` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x3fa738` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x3fa738` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x3fa738` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000666, 1)` | Type cast without changing bit representation |
| 441 | `0x3fa73c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 442 | `0x3fa73c` | **CBRANCH** | `` | `(ram, 0x3fa730, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 443 | `0x3fa74c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 444 | `0x3fa750` | **CBRANCH** | `` | `(ram, 0x3fa778, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 445 | `0x3fa760` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 446 | `0x3fa760` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 447 | `0x3fa774` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000289, 8), (unique, 0x100002b9, 8),...` | Direct function call |
| 448 | `0x3fa774` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x3fa774` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x3fa774` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x3fa774` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x3fa774` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x3fa774` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x3fa774` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x3fa774` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x3fa774` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x3fa774` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x3fa774` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x3fa774` | **COPY** | `(unique, 0x10000289, 8)` | `(const, 0x833bbe, 8)` | Direct copy/assignment of a value |
| 460 | `0x3fa774` | **COPY** | `(unique, 0x100002b9, 8)` | `(const, 0x833bc3, 8)` | Direct copy/assignment of a value |
| 461 | `0x3fa774` | **COPY** | `(unique, 0x100002e9, 8)` | `(const, 0x833bd4, 8)` | Direct copy/assignment of a value |
| 462 | `0x3fa778` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x3fa778` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x3fa778` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x3fa778` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x3fa778` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x3fa778` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x3fa778` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x3fa778` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x3fa778` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x3fa778` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x3fa778` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x3fa780` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x10000667, 8)` | Direct function call |
| 474 | `0x3fa780` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x3fa780` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x3fa780` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x3fa780` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x3fa780` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x3fa780` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x3fa780` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x3fa780` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x3fa780` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x3fa780` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x3fa780` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x3fa780` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x3fa780` | **CAST** | `(unique, 0x10000667, 8)` | `(unique, 0x10000371, 8)` | Type cast without changing bit representation |
| 487 | `0x3fa784` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 488 | `0x3fa784` | **CBRANCH** | `` | `(ram, 0x3fa868, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 489 | `0x3fa78c` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x3fa78c` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x3fa78c` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x3fa78c` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x3fa78c` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x3fa78c` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x3fa78c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x3fa78c` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x3fa78c` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x3fa78c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x3fa78c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x3fa79c` | **CALL** | `` | `(ram, 0x32ce40, 8), (unique, 0x100003e1, 8), (unique, 0x10000261, 8)` | Direct function call |
| 501 | `0x3fa79c` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x3fa79c` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x3fa79c` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x3fa79c` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x3fa79c` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x3fa79c` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x3fa79c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x3fa79c` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x3fa79c` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x3fa79c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x3fa79c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x3fa79c` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(const, 0x0, 8), (const, 0x3fdb94, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x3fa79c` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(const, 0x0, 8), (const, 0x9b4100, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x3fa7a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x10000615, 8)` | Direct function call |
| 515 | `0x3fa7a8` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x3fa7a8` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x3fa7a8` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x3fa7a8` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x3fa7a8` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x3fa7a8` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x3fa7a8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x3fa7a8` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x3fa7a8` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x3fa7a8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x3fa7a8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x3fa7a8` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x3fa7a8` | **CAST** | `(unique, 0x10000615, 8)` | `(unique, 0x10000379, 8)` | Type cast without changing bit representation |
| 528 | `0x3fa7ac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 529 | `0x3fa7ac` | **CBRANCH** | `` | `(ram, 0x3fac2c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 530 | `0x3fa7b8` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x9b40d0, 8)` | Direct function call |
| 531 | `0x3fa7b8` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x3fa7b8` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x3fa7b8` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x3fa7b8` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x3fa7b8` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x3fa7b8` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x3fa7b8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x3fa7b8` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x3fa7b8` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x3fa7b8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x3fa7b8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x3fa7cc` | **COPY** | `(ram, 0x9b40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 543 | `0x3fa7d0` | **COPY** | `(ram, 0x9b40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 544 | `0x3fa7d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 545 | `0x3fa7d4` | **CBRANCH** | `` | `(ram, 0x3fa7e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 546 | `0x3fa7dc` | **CALLIND** | `` | `(ram, 0x9b4048, 8), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 547 | `0x3fa7dc` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x3fa7dc` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x3fa7dc` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x3fa7dc` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x3fa7dc` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x3fa7dc` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x3fa7dc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x3fa7dc` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x3fa7dc` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x3fa7dc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x3fa7dc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x3fa7e0` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x3fa7e0` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x3fa7e0` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x3fa7e0` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x3fa7e0` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x3fa7e0` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x3fa7e0` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x3fa7e0` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x3fa7e0` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x3fa7e0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x3fa7e0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x3fa7e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x1000061d, 8)` | Direct function call |
| 570 | `0x3fa7e8` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x3fa7e8` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x3fa7e8` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x3fa7e8` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x3fa7e8` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x3fa7e8` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x3fa7e8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x3fa7e8` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x3fa7e8` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x3fa7e8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x3fa7e8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x3fa7e8` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x3fa7e8` | **CAST** | `(unique, 0x1000061d, 8)` | `(unique, 0x10000381, 8)` | Type cast without changing bit representation |
| 583 | `0x3fa7ec` | **COPY** | `(unique, 0x10000589, 8)` | `(ram, 0x9b40d0, 8)` | Direct copy/assignment of a value |
| 584 | `0x3fa7f8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 585 | `0x3fa7fc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000541, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x3fa7fc` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x3fa7fc` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x3fa7fc` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x3fa7fc` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x3fa7fc` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x3fa7fc` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x3fa7fc` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x3fa7fc` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x3fa7fc` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x3fa7fc` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x3fa7fc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x3fa804` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x9b40f8, 8)` | Direct function call |
| 598 | `0x3fa804` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x3fa804` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x3fa804` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x3fa804` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x3fa804` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x3fa804` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x3fa804` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x3fa804` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x3fa804` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x3fa804` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x3fa804` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x3fa810` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 610 | `0x3fa814` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b40d0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 611 | `0x3fa818` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 612 | `0x3fa818` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000509, 8), (unique, 0x10000501, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x3fa818` | **COPY** | `(unique, 0x10000501, 8)` | `(unique, 0x10000646, 8)` | Direct copy/assignment of a value |
| 614 | `0x3fa818` | **COPY** | `(unique, 0x10000509, 8)` | `(ram, 0x9b40d0, 8)` | Direct copy/assignment of a value |
| 615 | `0x3fa818` | **CAST** | `(unique, 0x10000646, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 616 | `0x3fa81c` | **CALL** | `(unique, 0x10000656, 8)` | `(ram, 0x31a9a0, 8), (unique, 0x1000064e, 8)` | Direct function call |
| 617 | `0x3fa81c` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x3fa81c` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x3fa81c` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x3fa81c` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x3fa81c` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x3fa81c` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x3fa81c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x3fa81c` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x3fa81c` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x3fa81c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x3fa81c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x3fa81c` | **CAST** | `(unique, 0x1000064e, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 629 | `0x3fa81c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000656, 8)` | Type cast without changing bit representation |
| 630 | `0x3fa828` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 631 | `0x3fa828` | **CBRANCH** | `` | `(ram, 0x3fa834, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 632 | `0x3fa828` | **COPY** | `(unique, 0x10000561, 8)` | `(ram, 0x9b40f0, 8)` | Direct copy/assignment of a value |
| 633 | `0x3fa828` | **COPY** | `(unique, 0x10000581, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 634 | `0x3fa82c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 635 | `0x3fa82c` | **CBRANCH** | `` | `(ram, 0x3fa858, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 636 | `0x3fa82c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x3fa82c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x3fa82c` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x3fa82c` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x3fa82c` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x3fa82c` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x3fa82c` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x3fa82c` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x3fa82c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x3fa82c` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(unique, 0x10000561, 8), (unique, 0x10000569, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x3fa82c` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(unique, 0x10000581, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x3fa82c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x3fa82c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x3fa82c` | **COPY** | `(unique, 0x10000531, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 650 | `0x3fa83c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 651 | `0x3fa83c` | **CBRANCH** | `` | `(ram, 0x3fa848, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 652 | `0x3fa844` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 653 | `0x3fa844` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x3fa844` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x3fa844` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x3fa844` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x3fa844` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x3fa844` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x3fa844` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x3fa844` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x3fa844` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(unique, 0x10000581, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x3fa844` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x3fa844` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x3fa848` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 665 | `0x3fa848` | **CBRANCH** | `` | `(ram, 0x3fab8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 666 | `0x3fa848` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x3fa848` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x3fa848` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x3fa848` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x3fa848` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x3fa848` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x3fa848` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x3fa848` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x3fa848` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(unique, 0x10000581, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x3fa848` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x3fa848` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x3fa850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa005, 4)` | Store value to memory address |
| 678 | `0x3fa850` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x3fa850` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x3fa850` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x3fa850` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x3fa850` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x3fa850` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x3fa850` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x3fa850` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x3fa850` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x3fa850` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x3fa850` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x3fa850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x3fa854` | **COPY** | `(unique, 0x10000539, 8)` | `(ram, 0x9b40f8, 8)` | Direct copy/assignment of a value |
| 691 | `0x3fa85c` | **CALL** | `` | `(ram, 0x3f9e74, 8), (register, 0x4000, 8)` | Direct function call |
| 692 | `0x3fa85c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x3fa85c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000529, 8), (unique, 0x10000531, 8), (unique, 0x10000539...` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x3fa85c` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x3fa85c` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x3fa85c` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x3fa85c` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8), (ram, 0x9b4048, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x3fa85c` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x3fa85c` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x3fa85c` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x3fa85c` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x3fa85c` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x3fa85c` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x3fa85c` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x3fa85c` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x3fa85c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x3fa85c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x3fa85c` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x3fa85c` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x3fa85c` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x3fa85c` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x3fa85c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x3fa85c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x3fa85c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x3fa85c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x3fa864` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 717 | `0x3fa868` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x3fa868` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x3fa868` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x3fa868` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x3fa868` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x3fa868` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x3fa868` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x3fa868` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x3fa868` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x3fa868` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x3fa868` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x3fa868` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x3fa870` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 730 | `0x3fa870` | **CBRANCH** | `` | `(ram, 0x3fa87c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 731 | `0x3fa878` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 732 | `0x3fa878` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x3fa878` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x3fa878` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x3fa878` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x3fa878` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x3fa878` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x3fa878` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x3fa878` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x3fa878` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x3fa878` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x3fa878` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x3fa87c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 744 | `0x3fa87c` | **CBRANCH** | `` | `(ram, 0x3fa898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 745 | `0x3fa87c` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x3fa87c` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x3fa87c` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x3fa87c` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x3fa87c` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x3fa87c` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x3fa87c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x3fa87c` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x3fa87c` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x3fa87c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x3fa87c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x3fa888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa003, 4)` | Store value to memory address |
| 757 | `0x3fa888` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x3fa888` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x3fa888` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x3fa888` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x3fa888` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x3fa888` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x3fa888` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x3fa888` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x3fa888` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x3fa888` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x3fa888` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x3fa888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x3fa88c` | **CALL** | `` | `(ram, 0x3f9e74, 8), (register, 0x40a0, 8)` | Direct function call |
| 770 | `0x3fa88c` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x3fa88c` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x3fa88c` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x3fa88c` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x3fa88c` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x3fa88c` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x3fa88c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x3fa88c` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x3fa88c` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x3fa88c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x3fa88c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x3fa894` | **BRANCH** | `` | `(ram, 0x3faba8, 1)` | Unconditional jump to target address |
| 782 | `0x3fa8a0` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 783 | `0x3fa8a4` | **BRANCH** | `` | `(ram, 0x3faba8, 1)` | Unconditional jump to target address |
| 784 | `0x3fa8a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 785 | `0x3fa8a8` | **CBRANCH** | `` | `(ram, 0x3faba0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 786 | `0x3fa8b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x100005f3, 8)` | Direct function call |
| 787 | `0x3fa8b4` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x3fa8b4` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x3fa8b4` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x3fa8b4` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x3fa8b4` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x3fa8b4` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x3fa8b4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x3fa8b4` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x3fa8b4` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x3fa8b4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x3fa8b4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x3fa8b4` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x3fa8b4` | **CAST** | `(unique, 0x100005f3, 8)` | `(unique, 0x10000389, 8)` | Type cast without changing bit representation |
| 800 | `0x3fa8b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 801 | `0x3fa8b8` | **CBRANCH** | `` | `(ram, 0x3fac2c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 802 | `0x3fa8c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9b41e8, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x3fa8cc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 804 | `0x3fa8cc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x3fa8d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 806 | `0x3fa8d0` | **CBRANCH** | `` | `(ram, 0x3fa8e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 807 | `0x3fa8d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 808 | `0x3fa8d8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (const, 0x16210, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x3fa8dc` | **CBRANCH** | `` | `(ram, 0x3fa8cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 810 | `0x3fa8e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 811 | `0x3fa8e0` | **CBRANCH** | `` | `(ram, 0x3fa92c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 812 | `0x3fa8e4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000461, 8)` | Load value from memory address |
| 813 | `0x3fa8e4` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x3fa8e4` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x3fa8e4` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x3fa8e4` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x3fa8e4` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x3fa8e4` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x3fa8e4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x3fa8e4` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x3fa8e4` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x3fa8e4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x3fa8e4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x3fa8e4` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x3fa8e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 826 | `0x3fa8ec` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 827 | `0x3fa8ec` | **CALLOTHER** | `(unique, 0x100005fb, 1)` | `(const, 0x3f, 4), (register, 0x40a0, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 828 | `0x3fa8ec` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 829 | `0x3fa8ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000469, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 830 | `0x3fa8ec` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 831 | `0x3fa8ec` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x3fa8ec` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x3fa8ec` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x3fa8ec` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x3fa8ec` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x3fa8ec` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x3fa8ec` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x3fa8ec` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x3fa8ec` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x3fa8ec` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x3fa8ec` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x3fa8ec` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x3fa8ec` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x3fa8ec` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x3fa8ec` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x3fa8ec` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x3fa8ec` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x3fa8ec` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x3fa8ec` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x3fa8ec` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x3fa8ec` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x3fa8ec` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x3fa8ec` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x3fa8ec` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x3fa8ec` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100005fb, 1)` | Type cast without changing bit representation |
| 856 | `0x3fa8f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 857 | `0x3fa8f0` | **CBRANCH** | `` | `(ram, 0x3fa8e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 858 | `0x3fa900` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 859 | `0x3fa904` | **CBRANCH** | `` | `(ram, 0x3fa92c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 860 | `0x3fa914` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 861 | `0x3fa914` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 862 | `0x3fa928` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000291, 8), (unique, 0x100002c1, 8),...` | Direct function call |
| 863 | `0x3fa928` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x3fa928` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x3fa928` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x3fa928` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x3fa928` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x3fa928` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x3fa928` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x3fa928` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x3fa928` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x3fa928` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x3fa928` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x3fa928` | **COPY** | `(unique, 0x10000291, 8)` | `(const, 0x833bbe, 8)` | Direct copy/assignment of a value |
| 875 | `0x3fa928` | **COPY** | `(unique, 0x100002c1, 8)` | `(const, 0x833bc3, 8)` | Direct copy/assignment of a value |
| 876 | `0x3fa928` | **COPY** | `(unique, 0x100002f1, 8)` | `(const, 0x833bd4, 8)` | Direct copy/assignment of a value |
| 877 | `0x3fa92c` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x3fa92c` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x3fa92c` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x3fa92c` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x3fa92c` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x3fa92c` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x3fa92c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x3fa92c` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x3fa92c` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x3fa92c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x3fa92c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x3fa934` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x100005fc, 8)` | Direct function call |
| 889 | `0x3fa934` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x3fa934` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x3fa934` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x3fa934` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x3fa934` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x3fa934` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x3fa934` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x3fa934` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x3fa934` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x3fa934` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x3fa934` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x3fa934` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x3fa934` | **CAST** | `(unique, 0x100005fc, 8)` | `(unique, 0x10000391, 8)` | Type cast without changing bit representation |
| 902 | `0x3fa938` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 903 | `0x3fa938` | **CBRANCH** | `` | `(ram, 0x3fac4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 904 | `0x3fa93c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 905 | `0x3fa93c` | **CBRANCH** | `` | `(ram, 0x3faba0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 906 | `0x3fa944` | **CALL** | `` | `(ram, 0x3f9e74, 8), (register, 0x4000, 8)` | Direct function call |
| 907 | `0x3fa944` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x3fa944` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x3fa944` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x3fa944` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x3fa944` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x3fa944` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x3fa944` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x3fa944` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x3fa944` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x3fa944` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x3fa944` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x3fa94c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x821313, 8)` | Direct copy/assignment of a value |
| 919 | `0x3fa95c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9b40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 920 | `0x3fa95c` | **CBRANCH** | `` | `(ram, 0x3fa9c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 921 | `0x3fa970` | **CALL** | `` | `(ram, 0x32ce40, 8), (unique, 0x100003e9, 8), (unique, 0x10000269, 8)` | Direct function call |
| 922 | `0x3fa970` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x3fa970` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x3fa970` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x3fa970` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x3fa970` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x3fa970` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x3fa970` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x3fa970` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x3fa970` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x3fa970` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x3fa970` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x3fa970` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(const, 0x0, 8), (const, 0x3fdb94, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x3fa970` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(const, 0x0, 8), (const, 0x9b4100, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x3fa97c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x100005ba, 8)` | Direct function call |
| 936 | `0x3fa97c` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x3fa97c` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x3fa97c` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x3fa97c` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x3fa97c` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x3fa97c` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x3fa97c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x3fa97c` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x3fa97c` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x3fa97c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x3fa97c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x3fa97c` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x3fa97c` | **CAST** | `(unique, 0x100005ba, 8)` | `(unique, 0x10000399, 8)` | Type cast without changing bit representation |
| 949 | `0x3fa980` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 950 | `0x3fa980` | **CBRANCH** | `` | `(ram, 0x3fac2c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 951 | `0x3fa988` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x9b40c0, 8)` | Direct function call |
| 952 | `0x3fa988` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x3fa988` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x3fa988` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x3fa988` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x3fa988` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x3fa988` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x3fa988` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x3fa988` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x3fa988` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x3fa988` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x3fa988` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x3fa99c` | **COPY** | `(ram, 0x9b40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 964 | `0x3fa9a0` | **COPY** | `(ram, 0x9b40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 965 | `0x3fa9a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b3fb8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 966 | `0x3fa9a4` | **CBRANCH** | `` | `(ram, 0x3fa9b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 967 | `0x3fa9ac` | **CALLIND** | `` | `(ram, 0x9b3fb8, 8), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 968 | `0x3fa9ac` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x3fa9ac` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x3fa9ac` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x3fa9ac` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x3fa9ac` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x3fa9ac` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x3fa9ac` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x3fa9ac` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x3fa9ac` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x3fa9ac` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x3fa9ac` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x3fa9b0` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x3fa9b0` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x3fa9b0` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x3fa9b0` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x3fa9b0` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x3fa9b0` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x3fa9b0` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x3fa9b0` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x3fa9b0` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x3fa9b0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x3fa9b0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x3fa9b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x100005c2, 8)` | Direct function call |
| 991 | `0x3fa9b8` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x3fa9b8` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x3fa9b8` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x3fa9b8` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x3fa9b8` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x3fa9b8` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x3fa9b8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x3fa9b8` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x3fa9b8` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x3fa9b8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x3fa9b8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x3fa9b8` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x3fa9b8` | **CAST** | `(unique, 0x100005c2, 8)` | `(unique, 0x100003a1, 8)` | Type cast without changing bit representation |
| 1004 | `0x3fa9bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1005 | `0x3fa9bc` | **CBRANCH** | `` | `(ram, 0x3fac4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1006 | `0x3fa9c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1007 | `0x3fa9c0` | **CBRANCH** | `` | `(ram, 0x3fabbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1008 | `0x3fa9c0` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x3fa9c0` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x3fa9c0` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x3fa9c0` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x3fa9c0` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x3fa9c0` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x3fa9c0` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x3fa9c0` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x3fa9c0` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x3fa9c0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x3fa9c0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x3fa9cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x100005ca, 8)` | Direct function call |
| 1020 | `0x3fa9cc` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x3fa9cc` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x3fa9cc` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x3fa9cc` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x3fa9cc` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x3fa9cc` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x3fa9cc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x3fa9cc` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x3fa9cc` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x3fa9cc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x3fa9cc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x3fa9cc` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x3fa9cc` | **CAST** | `(unique, 0x100005ca, 8)` | `(unique, 0x100003a9, 8)` | Type cast without changing bit representation |
| 1033 | `0x3fa9d0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1034 | `0x3fa9d0` | **CBRANCH** | `` | `(ram, 0x3fac2c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1035 | `0x3fa9dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9b41e8, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x3fa9e4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1037 | `0x3fa9e4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x3fa9e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1039 | `0x3fa9e8` | **CBRANCH** | `` | `(ram, 0x3fa9f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1040 | `0x3fa9ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 1041 | `0x3fa9f0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (const, 0x16210, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x3fa9f4` | **CBRANCH** | `` | `(ram, 0x3fa9e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1043 | `0x3fa9f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1044 | `0x3fa9f8` | **CBRANCH** | `` | `(ram, 0x3faa44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1045 | `0x3fa9fc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000479, 8)` | Load value from memory address |
| 1046 | `0x3fa9fc` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x3fa9fc` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x3fa9fc` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x3fa9fc` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x3fa9fc` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x3fa9fc` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x3fa9fc` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x3fa9fc` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x3fa9fc` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x3fa9fc` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x3fa9fc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x3fa9fc` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x3faa00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 1059 | `0x3faa04` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1060 | `0x3faa04` | **CALLOTHER** | `(unique, 0x100005d2, 1)` | `(const, 0x3f, 4), (register, 0x40a8, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1061 | `0x3faa04` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 1062 | `0x3faa04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000481, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1063 | `0x3faa04` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1064 | `0x3faa04` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x3faa04` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x3faa04` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x3faa04` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x3faa04` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x3faa04` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x3faa04` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x3faa04` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x3faa04` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x3faa04` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x3faa04` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x3faa04` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x3faa04` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x3faa04` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x3faa04` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x3faa04` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x3faa04` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x3faa04` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x3faa04` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x3faa04` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x3faa04` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x3faa04` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x3faa04` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x3faa04` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x3faa04` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100005d2, 1)` | Type cast without changing bit representation |
| 1089 | `0x3faa08` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1090 | `0x3faa08` | **CBRANCH** | `` | `(ram, 0x3fa9fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1091 | `0x3faa18` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 1092 | `0x3faa1c` | **CBRANCH** | `` | `(ram, 0x3faa44, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1093 | `0x3faa2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 1094 | `0x3faa2c` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1095 | `0x3faa40` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000299, 8), (unique, 0x100002c9, 8),...` | Direct function call |
| 1096 | `0x3faa40` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x3faa40` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x3faa40` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x3faa40` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x3faa40` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x3faa40` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x3faa40` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x3faa40` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x3faa40` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x3faa40` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x3faa40` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x3faa40` | **COPY** | `(unique, 0x10000299, 8)` | `(const, 0x833bbe, 8)` | Direct copy/assignment of a value |
| 1108 | `0x3faa40` | **COPY** | `(unique, 0x100002c9, 8)` | `(const, 0x833bc3, 8)` | Direct copy/assignment of a value |
| 1109 | `0x3faa40` | **COPY** | `(unique, 0x100002f9, 8)` | `(const, 0x833bd4, 8)` | Direct copy/assignment of a value |
| 1110 | `0x3faa44` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x3faa44` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x3faa44` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x3faa44` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x3faa44` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x3faa44` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x3faa44` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x3faa44` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x3faa44` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x3faa44` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x3faa44` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x3faa4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x100005d3, 8)` | Direct function call |
| 1122 | `0x3faa4c` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x3faa4c` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x3faa4c` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x3faa4c` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x3faa4c` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x3faa4c` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x3faa4c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x3faa4c` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x3faa4c` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x3faa4c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x3faa4c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x3faa4c` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x3faa4c` | **CAST** | `(unique, 0x100005d3, 8)` | `(unique, 0x100003b1, 8)` | Type cast without changing bit representation |
| 1135 | `0x3faa50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1136 | `0x3faa50` | **CBRANCH** | `` | `(ram, 0x3fabc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1137 | `0x3faa50` | **COPY** | `(unique, 0x10000549, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 1138 | `0x3faa58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1139 | `0x3faa58` | **CBRANCH** | `` | `(ram, 0x3faaf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1140 | `0x3faa64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x10000599, 8)` | Direct function call |
| 1141 | `0x3faa64` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x3faa64` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x3faa64` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x3faa64` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x3faa64` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x3faa64` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x3faa64` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x3faa64` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x3faa64` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x3faa64` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x3faa64` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x3faa64` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 1153 | `0x3faa64` | **CAST** | `(unique, 0x10000599, 8)` | `(unique, 0x100003b9, 8)` | Type cast without changing bit representation |
| 1154 | `0x3faa68` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1155 | `0x3faa68` | **CBRANCH** | `` | `(ram, 0x3fac2c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1156 | `0x3faa74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9b41e8, 8)` | Pointer subtraction or struct field offset access |
| 1157 | `0x3faa7c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1158 | `0x3faa7c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x3faa80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1160 | `0x3faa80` | **CBRANCH** | `` | `(ram, 0x3faa90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1161 | `0x3faa84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 1162 | `0x3faa88` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (const, 0x16210, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x3faa8c` | **CBRANCH** | `` | `(ram, 0x3faa7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1164 | `0x3faa90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1165 | `0x3faa90` | **CBRANCH** | `` | `(ram, 0x3faadc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1166 | `0x3faa94` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000491, 8)` | Load value from memory address |
| 1167 | `0x3faa94` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x3faa94` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x3faa94` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x3faa94` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x3faa94` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x3faa94` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x3faa94` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x3faa94` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x3faa94` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x3faa94` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x3faa94` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x3faa94` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x3faa98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 1180 | `0x3faa9c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1181 | `0x3faa9c` | **CALLOTHER** | `(unique, 0x100005a1, 1)` | `(const, 0x3f, 4), (register, 0x40a0, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1182 | `0x3faa9c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 1183 | `0x3faa9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000499, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1184 | `0x3faa9c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1185 | `0x3faa9c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x3faa9c` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x3faa9c` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x3faa9c` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x3faa9c` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x3faa9c` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x3faa9c` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x3faa9c` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x3faa9c` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x3faa9c` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x3faa9c` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x3faa9c` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x3faa9c` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x3faa9c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x3faa9c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x3faa9c` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x3faa9c` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x3faa9c` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x3faa9c` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x3faa9c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x3faa9c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x3faa9c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x3faa9c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x3faa9c` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x3faa9c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100005a1, 1)` | Type cast without changing bit representation |
| 1210 | `0x3faaa0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1211 | `0x3faaa0` | **CBRANCH** | `` | `(ram, 0x3faa94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1212 | `0x3faab0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 1213 | `0x3faab4` | **CBRANCH** | `` | `(ram, 0x3faadc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1214 | `0x3faac4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 1215 | `0x3faac4` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1216 | `0x3faad8` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100002a1, 8), (unique, 0x100002d1, 8),...` | Direct function call |
| 1217 | `0x3faad8` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x3faad8` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x3faad8` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x3faad8` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x3faad8` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x3faad8` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x3faad8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x3faad8` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x3faad8` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x3faad8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x3faad8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x3faad8` | **COPY** | `(unique, 0x100002a1, 8)` | `(const, 0x833bbe, 8)` | Direct copy/assignment of a value |
| 1229 | `0x3faad8` | **COPY** | `(unique, 0x100002d1, 8)` | `(const, 0x833bc3, 8)` | Direct copy/assignment of a value |
| 1230 | `0x3faad8` | **COPY** | `(unique, 0x10000301, 8)` | `(const, 0x833bd4, 8)` | Direct copy/assignment of a value |
| 1231 | `0x3faadc` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x3faadc` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x3faadc` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x3faadc` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x3faadc` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x3faadc` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x3faadc` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x3faadc` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x3faadc` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x3faadc` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x3faadc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x3faae4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x100005a2, 8)` | Direct function call |
| 1243 | `0x3faae4` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x3faae4` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x3faae4` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x3faae4` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x3faae4` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x3faae4` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x3faae4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x3faae4` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x3faae4` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x3faae4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x3faae4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x3faae4` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x3faae4` | **CAST** | `(unique, 0x100005a2, 8)` | `(unique, 0x100003c1, 8)` | Type cast without changing bit representation |
| 1256 | `0x3faae8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1257 | `0x3faae8` | **CBRANCH** | `` | `(ram, 0x3fac4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1258 | `0x3faaec` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1259 | `0x3faaec` | **CBRANCH** | `` | `(ram, 0x3fa6e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1260 | `0x3faaf0` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x3faaf0` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x3faaf0` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x3faaf0` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x3faaf0` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x3faaf0` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x3faaf0` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x3faaf0` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x3faaf0` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x3faaf0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x3faaf0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x3fab00` | **CALL** | `` | `(ram, 0x32ce40, 8), (unique, 0x100003f1, 8), (unique, 0x10000271, 8)` | Direct function call |
| 1272 | `0x3fab00` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x3fab00` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x3fab00` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x3fab00` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x3fab00` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x3fab00` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x3fab00` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x3fab00` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x3fab00` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x3fab00` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x3fab00` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x3fab00` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(const, 0x0, 8), (const, 0x3fdb94, 8)` | Pointer subtraction or struct field offset access |
| 1284 | `0x3fab00` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(const, 0x0, 8), (const, 0x9b4100, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x3fab0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x100005aa, 8)` | Direct function call |
| 1286 | `0x3fab0c` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x3fab0c` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x3fab0c` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x3fab0c` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x3fab0c` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x3fab0c` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x3fab0c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x3fab0c` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x3fab0c` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x3fab0c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x3fab0c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x3fab0c` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x3fab0c` | **CAST** | `(unique, 0x100005aa, 8)` | `(unique, 0x100003c9, 8)` | Type cast without changing bit representation |
| 1299 | `0x3fab10` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1300 | `0x3fab10` | **CBRANCH** | `` | `(ram, 0x3fac2c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1301 | `0x3fab1c` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x9b40c0, 8)` | Direct function call |
| 1302 | `0x3fab1c` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x3fab1c` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x3fab1c` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x3fab1c` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x3fab1c` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x3fab1c` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x3fab1c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x3fab1c` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x3fab1c` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x3fab1c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x3fab1c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x3fab30` | **COPY** | `(ram, 0x9b40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1314 | `0x3fab34` | **COPY** | `(ram, 0x9b40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1315 | `0x3fab38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b3fb8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1316 | `0x3fab38` | **CBRANCH** | `` | `(ram, 0x3fab44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1317 | `0x3fab40` | **CALLIND** | `` | `(ram, 0x9b3fb8, 8), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 1318 | `0x3fab40` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x3fab40` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x3fab40` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x3fab40` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x3fab40` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x3fab40` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x3fab40` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x3fab40` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x3fab40` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x3fab40` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x3fab40` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x3fab44` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x3fab44` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x3fab44` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x3fab44` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x3fab44` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x3fab44` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x3fab44` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x3fab44` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x3fab44` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x3fab44` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x3fab44` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x3fab4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x100005b2, 8)` | Direct function call |
| 1341 | `0x3fab4c` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x3fab4c` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x3fab4c` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x3fab4c` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x3fab4c` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x3fab4c` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x3fab4c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x3fab4c` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x3fab4c` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x3fab4c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x3fab4c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x3fab4c` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 1353 | `0x3fab4c` | **CAST** | `(unique, 0x100005b2, 8)` | `(unique, 0x100003d1, 8)` | Type cast without changing bit representation |
| 1354 | `0x3fab50` | **INT_EQUAL** | `(unique, 0x100004a9, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1355 | `0x3fab50` | **CBRANCH** | `` | `(ram, 0x3fac4c, 1), (unique, 0x100004a9, 1)` | Conditional branch based on boolean condition |
| 1356 | `0x3fab50` | **MULTIEQUAL** | `(unique, 0x100004aa, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x3fab50` | **MULTIEQUAL** | `(unique, 0x100004b2, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x3fab50` | **MULTIEQUAL** | `(unique, 0x100004ba, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x3fab50` | **MULTIEQUAL** | `(unique, 0x100004c2, 8)` | `(unique, 0x10000591, 8), (unique, 0x10000589, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x3fab50` | **MULTIEQUAL** | `(unique, 0x100004ca, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x3fab50` | **MULTIEQUAL** | `(unique, 0x100004d2, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x3fab50` | **MULTIEQUAL** | `(unique, 0x100004da, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x3fab50` | **MULTIEQUAL** | `(unique, 0x100004e2, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x3fab50` | **MULTIEQUAL** | `(unique, 0x100004e6, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x3fab50` | **MULTIEQUAL** | `(unique, 0x100004ee, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x3fab50` | **MULTIEQUAL** | `(unique, 0x100004f6, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x3fab50` | **MULTIEQUAL** | `(unique, 0x100004f7, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x3fab50` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x3fab50` | **COPY** | `(unique, 0x10000591, 8)` | `(ram, 0x9b40c0, 8)` | Direct copy/assignment of a value |
| 1370 | `0x3fab60` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x82127f, 8)` | Direct copy/assignment of a value |
| 1371 | `0x3fab6c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x821255, 8)` | Direct copy/assignment of a value |
| 1372 | `0x3fab78` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x821262, 8)` | Direct copy/assignment of a value |
| 1373 | `0x3fab84` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x82128f, 8)` | Direct copy/assignment of a value |
| 1374 | `0x3faba0` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x3faba0` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x3faba0` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x3faba0` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x3faba0` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x3faba0` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x3faba0` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x3faba0` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x3faba0` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x3faba0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x3faba0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x3faba4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x8212aa, 8)` | Direct copy/assignment of a value |
| 1386 | `0x3faba8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1387 | `0x3faba8` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x3faba8` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x3faba8` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x3faba8` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x3faba8` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x3faba8` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x3faba8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x3faba8` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x3faba8` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x3faba8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x3faba8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x3faba8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1399 | `0x3faba8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x100004c2, 8)` | Direct copy/assignment of a value |
| 1400 | `0x3faba8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1401 | `0x3faba8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1402 | `0x3faba8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1403 | `0x3faba8` | **COPY** | `(register, 0x4000, 8)` | `(ram, 0x9b40f0, 8)` | Direct copy/assignment of a value |
| 1404 | `0x3faba8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1405 | `0x3faba8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1406 | `0x3faba8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1407 | `0x3faba8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1408 | `0x3faba8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1409 | `0x3faba8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1410 | `0x3faba8` | **COPY** | `(register, 0x4000, 8)` | `(ram, 0x9b40f8, 8)` | Direct copy/assignment of a value |
| 1411 | `0x3faba8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1412 | `0x3fabb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1413 | `0x3fabb8` | **COPY** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8)` | Direct copy/assignment of a value |
| 1414 | `0x3fabb8` | **COPY** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8)` | Direct copy/assignment of a value |
| 1415 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8)` | Direct copy/assignment of a value |
| 1416 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8)` | Direct copy/assignment of a value |
| 1417 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8)` | Direct copy/assignment of a value |
| 1418 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8)` | Direct copy/assignment of a value |
| 1419 | `0x3fabb8` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 1420 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8)` | Direct copy/assignment of a value |
| 1421 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8)` | Direct copy/assignment of a value |
| 1422 | `0x3fabb8` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 1423 | `0x3fabb8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1424 | `0x3fabb8` | **COPY** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8)` | Direct copy/assignment of a value |
| 1425 | `0x3fabb8` | **COPY** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8)` | Direct copy/assignment of a value |
| 1426 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8)` | Direct copy/assignment of a value |
| 1427 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8)` | Direct copy/assignment of a value |
| 1428 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8)` | Direct copy/assignment of a value |
| 1429 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8)` | Direct copy/assignment of a value |
| 1430 | `0x3fabb8` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 1431 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8)` | Direct copy/assignment of a value |
| 1432 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8)` | Direct copy/assignment of a value |
| 1433 | `0x3fabb8` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 1434 | `0x3fabb8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1435 | `0x3fabb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1436 | `0x3fabb8` | **COPY** | `(ram, 0x9b3fb8, 8)` | `(unique, 0x100004aa, 8)` | Direct copy/assignment of a value |
| 1437 | `0x3fabb8` | **COPY** | `(ram, 0x9b4048, 8)` | `(unique, 0x100004b2, 8)` | Direct copy/assignment of a value |
| 1438 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c0, 8)` | `(unique, 0x100004ba, 8)` | Direct copy/assignment of a value |
| 1439 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c8, 8)` | `(unique, 0x100004ca, 8)` | Direct copy/assignment of a value |
| 1440 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d0, 8)` | `(unique, 0x100004d2, 8)` | Direct copy/assignment of a value |
| 1441 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d8, 8)` | `(unique, 0x100004da, 8)` | Direct copy/assignment of a value |
| 1442 | `0x3fabb8` | **COPY** | `(ram, 0x9b40e8, 4)` | `(unique, 0x100004e2, 4)` | Direct copy/assignment of a value |
| 1443 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f0, 8)` | `(unique, 0x100004e6, 8)` | Direct copy/assignment of a value |
| 1444 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f8, 8)` | `(unique, 0x100004ee, 8)` | Direct copy/assignment of a value |
| 1445 | `0x3fabb8` | **COPY** | `(ram, 0x9b4648, 1)` | `(unique, 0x100004f6, 1)` | Direct copy/assignment of a value |
| 1446 | `0x3fabb8` | **COPY** | `(ram, 0x95d958, 4)` | `(unique, 0x100004f7, 4)` | Direct copy/assignment of a value |
| 1447 | `0x3fabb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1448 | `0x3fabb8` | **COPY** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8)` | Direct copy/assignment of a value |
| 1449 | `0x3fabb8` | **COPY** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8)` | Direct copy/assignment of a value |
| 1450 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8)` | Direct copy/assignment of a value |
| 1451 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8)` | Direct copy/assignment of a value |
| 1452 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8)` | Direct copy/assignment of a value |
| 1453 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8)` | Direct copy/assignment of a value |
| 1454 | `0x3fabb8` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 1455 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8)` | Direct copy/assignment of a value |
| 1456 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8)` | Direct copy/assignment of a value |
| 1457 | `0x3fabb8` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 1458 | `0x3fabb8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1459 | `0x3fabb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1460 | `0x3fabb8` | **COPY** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8)` | Direct copy/assignment of a value |
| 1461 | `0x3fabb8` | **COPY** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8)` | Direct copy/assignment of a value |
| 1462 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8)` | Direct copy/assignment of a value |
| 1463 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8)` | Direct copy/assignment of a value |
| 1464 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8)` | Direct copy/assignment of a value |
| 1465 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8)` | Direct copy/assignment of a value |
| 1466 | `0x3fabb8` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 1467 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8)` | Direct copy/assignment of a value |
| 1468 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8)` | Direct copy/assignment of a value |
| 1469 | `0x3fabb8` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 1470 | `0x3fabb8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1471 | `0x3fabb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1472 | `0x3fabb8` | **COPY** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8)` | Direct copy/assignment of a value |
| 1473 | `0x3fabb8` | **COPY** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8)` | Direct copy/assignment of a value |
| 1474 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8)` | Direct copy/assignment of a value |
| 1475 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8)` | Direct copy/assignment of a value |
| 1476 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8)` | Direct copy/assignment of a value |
| 1477 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8)` | Direct copy/assignment of a value |
| 1478 | `0x3fabb8` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 1479 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8)` | Direct copy/assignment of a value |
| 1480 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8)` | Direct copy/assignment of a value |
| 1481 | `0x3fabb8` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 1482 | `0x3fabb8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1483 | `0x3fabb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1484 | `0x3fabb8` | **COPY** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8)` | Direct copy/assignment of a value |
| 1485 | `0x3fabb8` | **COPY** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8)` | Direct copy/assignment of a value |
| 1486 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8)` | Direct copy/assignment of a value |
| 1487 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8)` | Direct copy/assignment of a value |
| 1488 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8)` | Direct copy/assignment of a value |
| 1489 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8)` | Direct copy/assignment of a value |
| 1490 | `0x3fabb8` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa005, 4)` | Direct copy/assignment of a value |
| 1491 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8)` | Direct copy/assignment of a value |
| 1492 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8)` | Direct copy/assignment of a value |
| 1493 | `0x3fabb8` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 1494 | `0x3fabb8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1495 | `0x3fabb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1496 | `0x3fabb8` | **COPY** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8)` | Direct copy/assignment of a value |
| 1497 | `0x3fabb8` | **COPY** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8)` | Direct copy/assignment of a value |
| 1498 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8)` | Direct copy/assignment of a value |
| 1499 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8)` | Direct copy/assignment of a value |
| 1500 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8)` | Direct copy/assignment of a value |
| 1501 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8)` | Direct copy/assignment of a value |
| 1502 | `0x3fabb8` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 1503 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8)` | Direct copy/assignment of a value |
| 1504 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8)` | Direct copy/assignment of a value |
| 1505 | `0x3fabb8` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 1506 | `0x3fabb8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1507 | `0x3fabb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1508 | `0x3fabb8` | **COPY** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8)` | Direct copy/assignment of a value |
| 1509 | `0x3fabb8` | **COPY** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8)` | Direct copy/assignment of a value |
| 1510 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8)` | Direct copy/assignment of a value |
| 1511 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8)` | Direct copy/assignment of a value |
| 1512 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8)` | Direct copy/assignment of a value |
| 1513 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8)` | Direct copy/assignment of a value |
| 1514 | `0x3fabb8` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 1515 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8)` | Direct copy/assignment of a value |
| 1516 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8)` | Direct copy/assignment of a value |
| 1517 | `0x3fabb8` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 1518 | `0x3fabb8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1519 | `0x3fabb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1520 | `0x3fabb8` | **COPY** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8)` | Direct copy/assignment of a value |
| 1521 | `0x3fabb8` | **COPY** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8)` | Direct copy/assignment of a value |
| 1522 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8)` | Direct copy/assignment of a value |
| 1523 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8)` | Direct copy/assignment of a value |
| 1524 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8)` | Direct copy/assignment of a value |
| 1525 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8)` | Direct copy/assignment of a value |
| 1526 | `0x3fabb8` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 1527 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8)` | Direct copy/assignment of a value |
| 1528 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8)` | Direct copy/assignment of a value |
| 1529 | `0x3fabb8` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 1530 | `0x3fabb8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1531 | `0x3fabb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1532 | `0x3fabb8` | **COPY** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8)` | Direct copy/assignment of a value |
| 1533 | `0x3fabb8` | **COPY** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8)` | Direct copy/assignment of a value |
| 1534 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8)` | Direct copy/assignment of a value |
| 1535 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8)` | Direct copy/assignment of a value |
| 1536 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8)` | Direct copy/assignment of a value |
| 1537 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8)` | Direct copy/assignment of a value |
| 1538 | `0x3fabb8` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 1539 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8)` | Direct copy/assignment of a value |
| 1540 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8)` | Direct copy/assignment of a value |
| 1541 | `0x3fabb8` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 1542 | `0x3fabb8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1543 | `0x3fabb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1544 | `0x3fabb8` | **COPY** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8)` | Direct copy/assignment of a value |
| 1545 | `0x3fabb8` | **COPY** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8)` | Direct copy/assignment of a value |
| 1546 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8)` | Direct copy/assignment of a value |
| 1547 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8)` | Direct copy/assignment of a value |
| 1548 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8)` | Direct copy/assignment of a value |
| 1549 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8)` | Direct copy/assignment of a value |
| 1550 | `0x3fabb8` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 1551 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8)` | Direct copy/assignment of a value |
| 1552 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8)` | Direct copy/assignment of a value |
| 1553 | `0x3fabb8` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 1554 | `0x3fabb8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1555 | `0x3fabb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1556 | `0x3fabb8` | **COPY** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8)` | Direct copy/assignment of a value |
| 1557 | `0x3fabb8` | **COPY** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8)` | Direct copy/assignment of a value |
| 1558 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8)` | Direct copy/assignment of a value |
| 1559 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8)` | Direct copy/assignment of a value |
| 1560 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8)` | Direct copy/assignment of a value |
| 1561 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8)` | Direct copy/assignment of a value |
| 1562 | `0x3fabb8` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 1563 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8)` | Direct copy/assignment of a value |
| 1564 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8)` | Direct copy/assignment of a value |
| 1565 | `0x3fabb8` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 1566 | `0x3fabb8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1567 | `0x3fabb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1568 | `0x3fabb8` | **COPY** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8)` | Direct copy/assignment of a value |
| 1569 | `0x3fabb8` | **COPY** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8)` | Direct copy/assignment of a value |
| 1570 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8)` | Direct copy/assignment of a value |
| 1571 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8)` | Direct copy/assignment of a value |
| 1572 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8)` | Direct copy/assignment of a value |
| 1573 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8)` | Direct copy/assignment of a value |
| 1574 | `0x3fabb8` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa005, 4)` | Direct copy/assignment of a value |
| 1575 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8)` | Direct copy/assignment of a value |
| 1576 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8)` | Direct copy/assignment of a value |
| 1577 | `0x3fabb8` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 1578 | `0x3fabb8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1579 | `0x3fabb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1580 | `0x3fabb8` | **COPY** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8)` | Direct copy/assignment of a value |
| 1581 | `0x3fabb8` | **COPY** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8)` | Direct copy/assignment of a value |
| 1582 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8)` | Direct copy/assignment of a value |
| 1583 | `0x3fabb8` | **COPY** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8)` | Direct copy/assignment of a value |
| 1584 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8)` | Direct copy/assignment of a value |
| 1585 | `0x3fabb8` | **COPY** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8)` | Direct copy/assignment of a value |
| 1586 | `0x3fabb8` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 1587 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8)` | Direct copy/assignment of a value |
| 1588 | `0x3fabb8` | **COPY** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8)` | Direct copy/assignment of a value |
| 1589 | `0x3fabb8` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 1590 | `0x3fabb8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1591 | `0x3fabb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1592 | `0x3fabbc` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1593 | `0x3fabc0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000549, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x3fabc0` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x3fabc0` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x3fabc0` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x3fabc0` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x3fabc0` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x3fabc0` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x3fabc0` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x3fabc0` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x3fabc0` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x3fabc0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x3fabc0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x3fabc8` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x9b40f0, 8)` | Direct function call |
| 1606 | `0x3fabc8` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x3fabc8` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x3fabc8` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x3fabc8` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x3fabc8` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x3fabc8` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x3fabc8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x3fabc8` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x3fabc8` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x3fabc8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x3fabc8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x3fabd4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 1618 | `0x3fabd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1619 | `0x3fabdc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1620 | `0x3fabdc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000519, 8), (unique, 0x10000511, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x3fabdc` | **COPY** | `(unique, 0x10000511, 8)` | `(unique, 0x100005db, 8)` | Direct copy/assignment of a value |
| 1622 | `0x3fabdc` | **COPY** | `(unique, 0x10000519, 8)` | `(ram, 0x9b40c0, 8)` | Direct copy/assignment of a value |
| 1623 | `0x3fabdc` | **CAST** | `(unique, 0x100005db, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1624 | `0x3fabe0` | **CALL** | `(unique, 0x100005eb, 8)` | `(ram, 0x31a9a0, 8), (unique, 0x100005e3, 8)` | Direct function call |
| 1625 | `0x3fabe0` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x3fabe0` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x3fabe0` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x3fabe0` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x3fabe0` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x3fabe0` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x3fabe0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x3fabe0` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x3fabe0` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x3fabe0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x3fabe0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x3fabe0` | **CAST** | `(unique, 0x100005e3, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 1637 | `0x3fabe0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100005eb, 8)` | Type cast without changing bit representation |
| 1638 | `0x3fabec` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1639 | `0x3fabec` | **CBRANCH** | `` | `(ram, 0x3fa82c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1640 | `0x3fabec` | **COPY** | `(unique, 0x10000569, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1641 | `0x3fabf8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1642 | `0x3fabf8` | **CBRANCH** | `` | `(ram, 0x3fac04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1643 | `0x3fac00` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 1644 | `0x3fac00` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x3fac00` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x3fac00` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x3fac00` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x3fac00` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x3fac00` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x3fac00` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x3fac00` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(unique, 0x10000569, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x3fac00` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x3fac00` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x3fac00` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x3fac04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1656 | `0x3fac04` | **CBRANCH** | `` | `(ram, 0x3fac18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1657 | `0x3fac04` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x3fac04` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x3fac04` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x3fac04` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x3fac04` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x3fac04` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x3fac04` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x3fac04` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(unique, 0x10000569, 8), (ram, 0x9b40f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x3fac04` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x3fac04` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x3fac04` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x3fac0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa005, 4)` | Store value to memory address |
| 1669 | `0x3fac0c` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x3fac0c` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x3fac0c` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x3fac0c` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x3fac0c` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x3fac0c` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x3fac0c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x3fac0c` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x3fac0c` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x3fac0c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x3fac0c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x3fac0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1681 | `0x3fac14` | **BRANCH** | `` | `(ram, 0x3fa858, 1)` | Unconditional jump to target address |
| 1682 | `0x3fac14` | **COPY** | `(unique, 0x10000521, 8)` | `(ram, 0x9b40f0, 8)` | Direct copy/assignment of a value |
| 1683 | `0x3fac2c` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x3fac2c` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8), (ram, 0x9b4048, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x3fac2c` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x3fac2c` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x3fac2c` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x3fac2c` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x3fac2c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x3fac2c` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x3fac2c` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x3fac2c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x3fac2c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x3fac48` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000309, 8), (const, 0x16b, 8), (uniq...` | Direct function call |
| 1695 | `0x3fac48` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1696 | `0x3fac48` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x3fac48` | **COPY** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8)` | Direct copy/assignment of a value |
| 1698 | `0x3fac48` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x3fac48` | **COPY** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8)` | Direct copy/assignment of a value |
| 1700 | `0x3fac48` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x3fac48` | **COPY** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8)` | Direct copy/assignment of a value |
| 1702 | `0x3fac48` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x3fac48` | **COPY** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8)` | Direct copy/assignment of a value |
| 1704 | `0x3fac48` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x3fac48` | **COPY** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8)` | Direct copy/assignment of a value |
| 1706 | `0x3fac48` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x3fac48` | **COPY** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8)` | Direct copy/assignment of a value |
| 1708 | `0x3fac48` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x3fac48` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 1710 | `0x3fac48` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x3fac48` | **COPY** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8)` | Direct copy/assignment of a value |
| 1712 | `0x3fac48` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x3fac48` | **COPY** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8)` | Direct copy/assignment of a value |
| 1714 | `0x3fac48` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x3fac48` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 1716 | `0x3fac48` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x3fac48` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1718 | `0x3fac48` | **COPY** | `(unique, 0x10000309, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 1719 | `0x3fac48` | **COPY** | `(unique, 0x10000319, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 1720 | `0x3fac48` | **COPY** | `(unique, 0x10000329, 8)` | `(const, 0x834179, 8)` | Direct copy/assignment of a value |
| 1721 | `0x3fac4c` | **MULTIEQUAL** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8), (unique, 0x100004aa, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x3fac4c` | **MULTIEQUAL** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (ram, 0x9b4048, 8), (unique, 0x100004b2, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x3fac4c` | **MULTIEQUAL** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8), (unique, 0x100004ba, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x3fac4c` | **MULTIEQUAL** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8), (unique, 0x100004ca, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x3fac4c` | **MULTIEQUAL** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8), (unique, 0x100004d2, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x3fac4c` | **MULTIEQUAL** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8), (unique, 0x100004da, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x3fac4c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (unique, 0x100004e2, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x3fac4c` | **MULTIEQUAL** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8), (unique, 0x100004e6, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x3fac4c` | **MULTIEQUAL** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8), (unique, 0x100004ee, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x3fac4c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (unique, 0x100004f6, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x3fac4c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (unique, 0x100004f7, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x3fac68` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000311, 8), (const, 0x171, 8), (uniq...` | Direct function call |
| 1733 | `0x3fac68` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1734 | `0x3fac68` | **INDIRECT** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x3fac68` | **COPY** | `(ram, 0x9b3fb8, 8)` | `(ram, 0x9b3fb8, 8)` | Direct copy/assignment of a value |
| 1736 | `0x3fac68` | **INDIRECT** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x3fac68` | **COPY** | `(ram, 0x9b4048, 8)` | `(ram, 0x9b4048, 8)` | Direct copy/assignment of a value |
| 1738 | `0x3fac68` | **INDIRECT** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x3fac68` | **COPY** | `(ram, 0x9b40c0, 8)` | `(ram, 0x9b40c0, 8)` | Direct copy/assignment of a value |
| 1740 | `0x3fac68` | **INDIRECT** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x3fac68` | **COPY** | `(ram, 0x9b40c8, 8)` | `(ram, 0x9b40c8, 8)` | Direct copy/assignment of a value |
| 1742 | `0x3fac68` | **INDIRECT** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x3fac68` | **COPY** | `(ram, 0x9b40d0, 8)` | `(ram, 0x9b40d0, 8)` | Direct copy/assignment of a value |
| 1744 | `0x3fac68` | **INDIRECT** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x3fac68` | **COPY** | `(ram, 0x9b40d8, 8)` | `(ram, 0x9b40d8, 8)` | Direct copy/assignment of a value |
| 1746 | `0x3fac68` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x3fac68` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 1748 | `0x3fac68` | **INDIRECT** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x3fac68` | **COPY** | `(ram, 0x9b40f0, 8)` | `(ram, 0x9b40f0, 8)` | Direct copy/assignment of a value |
| 1750 | `0x3fac68` | **INDIRECT** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x3fac68` | **COPY** | `(ram, 0x9b40f8, 8)` | `(ram, 0x9b40f8, 8)` | Direct copy/assignment of a value |
| 1752 | `0x3fac68` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x3fac68` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 1754 | `0x3fac68` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x3fac68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1756 | `0x3fac68` | **COPY** | `(unique, 0x10000311, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 1757 | `0x3fac68` | **COPY** | `(unique, 0x10000321, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 1758 | `0x3fac68` | **COPY** | `(unique, 0x10000331, 8)` | `(const, 0x8341a7, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Device | (unique, 0x10000541, 8) | ? | — | 4049 | 6162 | 2113 |
| Device | (unique, 0x10000549, 8) | ? | — | 4051 | 6163 | 2112 |
| Device | (register, 0x4000, 8) | ? | — | 358 | 3339 | 2981 |
| Device | (register, 0x4000, 8) | ? | — | 136 | 5768 | 5632 |
| Device | (register, 0x40a8, 8) | ? | — | 335 | 4052 | 3717 |
| Device | (register, 0x40a8, 8) | ? | — | 369 | 5772 | 5403 |
| Device | (register, 0x40a8, 8) | ? | — | 1386 | 5783 | 4397 |
| Device | (register, 0x40a8, 8) | ? | — | 412 | 4049 | 3637 |
| Device | (register, 0x40a8, 8) | ? | — | 1401 | 4051 | 2650 |
| param | (register, 0x4008, 4) | ? | — | 35 | 878 | 843 |
| pAVar7 | (register, 0x40a0, 8) | ? | — | 951 | 5782 | 4831 |
| pAVar7 | (register, 0x40a0, 8) | ? | — | 1429 | 5776 | 4347 |
| pAVar7 | (register, 0x40a0, 8) | ? | — | 598 | 5767 | 5169 |
| pAVar7 | (register, 0x40a0, 8) | ? | — | 555 | 5773 | 5218 |
| pAVar7 | (register, 0x40a0, 8) | ? | — | 440 | 5771 | 5331 |
| pAVar7 | (register, 0x40a0, 8) | ? | — | 570 | 4045 | 3475 |
| pAVar7 | (register, 0x40a8, 8) | ? | — | 1234 | 6163 | 4929 |
| pAVar7 | (register, 0x40a8, 8) | ? | — | 163 | 6162 | 5999 |
| ppAVar6 | (unique, 0x23700, 8) | ? | — | 943 | 3919 | 2976 |
| ppAVar6 | (unique, 0x23700, 8) | ? | — | 1226 | 3912 | 2686 |
| ppAVar6 | (unique, 0x23700, 8) | ? | — | 1421 | 3921 | 2500 |
| ppAVar6 | (unique, 0x23700, 8) | ? | — | 590 | 3923 | 3333 |
| ppAVar6 | (unique, 0x23700, 8) | ? | — | 155 | 3904 | 3749 |
| ppAVar6 | (unique, 0x23700, 8) | ? | — | 432 | 3932 | 3500 |
| ppAVar6 | (unique, 0x24100, 8) | ? | — | 3919 | 5780 | 1861 |
| ppAVar6 | (unique, 0x24100, 8) | ? | — | 3912 | 5777 | 1865 |
| ppAVar6 | (unique, 0x24100, 8) | ? | — | 3921 | 5774 | 1853 |
| ppAVar6 | (unique, 0x24100, 8) | ? | — | 3923 | 5765 | 1842 |
| ppAVar6 | (unique, 0x24100, 8) | ? | — | 3904 | 5762 | 1858 |
| ppAVar6 | (unique, 0x24100, 8) | ? | — | 3932 | 5769 | 1837 |
| ppAVar6 | (register, 0x4048, 8) | ? | — | 951 | 3919 | 2968 |
| ppAVar6 | (register, 0x4048, 8) | ? | — | 1234 | 3912 | 2678 |
| ppAVar6 | (register, 0x4048, 8) | ? | — | 1429 | 3921 | 2492 |
| ppAVar6 | (register, 0x4048, 8) | ? | — | 598 | 3923 | 3325 |
| ppAVar6 | (register, 0x4048, 8) | ? | — | 163 | 3904 | 3741 |
| ppAVar6 | (register, 0x4048, 8) | ? | — | 440 | 3932 | 3492 |
| pAVar5 | (unique, 0x3b500, 8) | ? | — | 2178 | 6184 | 4006 |
| pAVar5 | (unique, 0x3b500, 8) | ? | — | 2174 | 6200 | 4026 |
| pAVar5 | (unique, 0x100004c2, 8) | ? | — | 5788 | 5837 | 49 |
| pAVar5 | (unique, 0x10000501, 8) | ? | — | 2174 | 6154 | 3980 |
| pAVar5 | (unique, 0x10000509, 8) | ? | — | 2174 | 6155 | 3981 |
| pAVar5 | (unique, 0x10000511, 8) | ? | — | 2178 | 6156 | 3978 |
| pAVar5 | (unique, 0x10000519, 8) | ? | — | 2178 | 6157 | 3979 |
| pAVar5 | (unique, 0x10000521, 8) | ? | — | 4046 | 6158 | 2112 |
| pAVar5 | (unique, 0x10000529, 8) | ? | — | 4046 | 6159 | 2113 |
| pAVar5 | (unique, 0x10000531, 8) | ? | — | 4046 | 6160 | 2114 |
| pAVar5 | (unique, 0x10000539, 8) | ? | — | 4046 | 6161 | 2115 |
| pAVar5 | (unique, 0x10000589, 8) | ? | — | 5788 | 6171 | 383 |
| pAVar5 | (unique, 0x10000591, 8) | ? | — | 5788 | 6172 | 384 |
| pAVar5 | (register, 0x4000, 8) | ? | — | 333 | 6201 | 5868 |
| pAVar5 | (register, 0x4000, 8) | ? | — | 1375 | 6185 | 4810 |
| pAVar5 | (register, 0x40a0, 8) | ? | — | 4046 | 6137 | 2091 |
| pAVar5 | (register, 0x40a0, 8) | ? | — | 4034 | 6160 | 2126 |
| iVar4 | (register, 0x4000, 4) | ? | — | 935 | 936 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1053 | 1054 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1085 | 1086 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1127 | 5798 | 4671 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1126 | 5798 | 4672 |
| iVar4 | (register, 0x4000, 4) | ? | — | 776 | 5798 | 5022 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1164 | 1165 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1204 | 1205 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1218 | 1219 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1336 | 1337 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1413 | 1414 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1531 | 1532 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 582 | 583 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 700 | 701 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 736 | 737 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 94 | 95 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 133 | 134 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 147 | 148 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 265 | 266 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 424 | 425 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 542 | 543 | 1 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 986 | 6174 | 5188 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 1269 | 6181 | 4912 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 1464 | 6187 | 4723 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 633 | 6190 | 5557 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 198 | 6197 | 5999 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 475 | 6203 | 5728 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 990 | 2257 | 1267 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 983 | 2257 | 1274 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 988 | 2257 | 1269 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1273 | 2253 | 980 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1266 | 2253 | 987 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1271 | 2253 | 982 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1468 | 2260 | 792 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1461 | 2260 | 799 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1466 | 2260 | 794 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 637 | 2263 | 1626 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 630 | 2263 | 1633 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 635 | 2263 | 1628 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 202 | 2248 | 2046 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 195 | 2248 | 2053 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 200 | 2248 | 2048 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 479 | 2271 | 1792 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 472 | 2271 | 1799 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 477 | 2271 | 1794 |
| RVar1 | (unique, 0x46200, 4) | ? | — | 974 | 1016 | 42 |
| RVar1 | (unique, 0x46200, 4) | ? | — | 1257 | 1299 | 42 |
| RVar1 | (unique, 0x46200, 4) | ? | — | 1452 | 1494 | 42 |
| RVar1 | (unique, 0x46200, 4) | ? | — | 621 | 663 | 42 |
| RVar1 | (unique, 0x46200, 4) | ? | — | 186 | 228 | 42 |
| RVar1 | (unique, 0x46200, 4) | ? | — | 463 | 505 | 42 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Device | ALCdevice * | 9 |
| param | typedef ALCenum int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| Device | ALCdevice * | (register, 0x4000, 8) |
| Device | ALCdevice * | (register, 0x4000, 8) |
| pAVar5 | ALCchar * | (register, 0x4000, 8) |
| pAVar5 | ALCchar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Device | (register, 0x4000, 8) | 0x3fa85c | CALL@0x3fa85c |
| Device | (register, 0x40a8, 8) | 0x3fa82c | INT_EQUAL@0x3fa82c, MULTIEQUAL@0x3fa85c |
| Device | (register, 0x40a8, 8) | 0x3fa7fc | MULTIEQUAL@0x3fa82c, INT_EQUAL@0x3fa848, PTRSUB@0x3fa850, MULTIEQUAL@0x3fa85c |
| Device | (register, 0x40a8, 8) | 0x3fabc0 | INT_EQUAL@0x3fac04, PTRSUB@0x3fac0c, MULTIEQUAL@0x3fa82c, MULTIEQUAL@0x3fa85c |
| pAVar7 | (register, 0x40a0, 8) | 0x3fa868 | INT_EQUAL@0x3fa87c, PTRSUB@0x3fa888, CALL@0x3fa88c |
| ppAVar6 | (register, 0x4048, 8) | 0x3faa7c | LOAD@0x3faa7c |
| ppAVar6 | (register, 0x4048, 8) | 0x3fa9e4 | LOAD@0x3fa9e4 |
| ppAVar6 | (register, 0x4048, 8) | 0x3fa8cc | LOAD@0x3fa8cc |
| ppAVar6 | (register, 0x4048, 8) | 0x3fa674 | LOAD@0x3fa674 |
| ppAVar6 | (register, 0x4048, 8) | 0x3fa570 | LOAD@0x3fa570 |
| ppAVar6 | (register, 0x4048, 8) | 0x3fa718 | LOAD@0x3fa718 |
| pAVar5 | (unique, 0x3b500, 8) | 0x3fabdc | CAST@0x3fabe0 |
| pAVar5 | (unique, 0x3b500, 8) | 0x3fa818 | CAST@0x3fa81c |
| pAVar5 | (unique, 0x100004c2, 8) | 0x3fab50 | COPY@0x3faba8 |
| pAVar5 | (register, 0x40a0, 8) | 0x3fa85c | COPY@0x3faba8 |
| pAVar5 | (register, 0x40a0, 8) | 0x3fa82c | COPY@0x3fa82c, COPY@0x3faba8 |
| iVar4 | (register, 0x4000, 4) | 0x3fab50 | INT_EQUAL@0x3fab50 |
| cVar2 | (unique, 0x71f00, 1) | 0x3faa9c | INT_NOTEQUAL@0x3faaa0 |
| cVar2 | (unique, 0x71f00, 1) | 0x3faa04 | INT_NOTEQUAL@0x3faa08 |
| cVar2 | (unique, 0x71f00, 1) | 0x3fa8ec | INT_NOTEQUAL@0x3fa8f0 |
| cVar2 | (unique, 0x71f00, 1) | 0x3fa694 | INT_NOTEQUAL@0x3fa698 |
| cVar2 | (unique, 0x71f00, 1) | 0x3fa590 | INT_NOTEQUAL@0x3fa594 |
| cVar2 | (unique, 0x71f00, 1) | 0x3fa738 | INT_NOTEQUAL@0x3fa73c |

### SSA Def-Use Graph

Nodes: 104 | Edges: 293

## Decompiler AST

Nodes: 3660 | Edges: 3659

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3fa4ac | — |
| block_1 | BlockNode | B1 | 0x3fa5e4 | — |
| block_2 | BlockNode | B2 | 0x3fa5f4 | — |
| block_3 | BlockNode | B3 | 0x3fab80 | — |
| block_4 | BlockNode | B4 | 0x3fab74 | — |
| block_5 | BlockNode | B5 | 0x3fab68 | — |
| block_6 | BlockNode | B6 | 0x3fab5c | — |
| block_7 | BlockNode | B7 | 0x3fa618 | — |
| block_8 | BlockNode | B8 | 0x3faa58 | — |
| block_9 | BlockNode | B9 | 0x3faa5c | — |
| block_10 | BlockNode | B10 | 0x3faa6c | — |
| block_11 | BlockNode | B11 | 0x3faa7c | — |
| block_12 | BlockNode | B12 | 0x3faa84 | — |
| block_13 | BlockNode | B13 | 0x3faa90 | — |
| block_14 | BlockNode | B14 | 0x3faa94 | — |
| block_15 | BlockNode | B15 | 0x3faa9c | — |
| block_16 | BlockNode | B16 | 0x3faa9c | — |
| block_17 | BlockNode | B17 | 0x3faaa4 | — |
| block_18 | BlockNode | B18 | 0x3faab8 | — |
| block_19 | BlockNode | B19 | 0x3faadc | — |
| block_20 | BlockNode | B20 | 0x3faaec | — |
| block_21 | BlockNode | B21 | 0x3faaf0 | — |
| block_22 | BlockNode | B22 | 0x3fab14 | — |
| block_23 | BlockNode | B23 | 0x3fab3c | — |
| block_24 | BlockNode | B24 | 0x3fab44 | — |
| block_25 | BlockNode | B25 | 0x3fa954 | — |
| block_26 | BlockNode | B26 | 0x3fa960 | — |
| block_27 | BlockNode | B27 | 0x3fa984 | — |
| block_28 | BlockNode | B28 | 0x3fa9a8 | — |
| block_29 | BlockNode | B29 | 0x3fa9b0 | — |
| block_30 | BlockNode | B30 | 0x3fa9c0 | — |
| block_31 | BlockNode | B31 | 0x3fabbc | — |
| block_32 | BlockNode | B32 | 0x3fa9c4 | — |
| block_33 | BlockNode | B33 | 0x3fa9d4 | — |
| block_34 | BlockNode | B34 | 0x3fa9e4 | — |
| block_35 | BlockNode | B35 | 0x3fa9ec | — |
| block_36 | BlockNode | B36 | 0x3fa9f8 | — |
| block_37 | BlockNode | B37 | 0x3fa9fc | — |
| block_38 | BlockNode | B38 | 0x3faa04 | — |
| block_39 | BlockNode | B39 | 0x3faa04 | — |
| block_40 | BlockNode | B40 | 0x3faa0c | — |
| block_41 | BlockNode | B41 | 0x3faa20 | — |
| block_42 | BlockNode | B42 | 0x3faa44 | — |
| block_43 | BlockNode | B43 | 0x3fabc0 | — |
| block_44 | BlockNode | B44 | 0x3fabdc | — |
| block_45 | BlockNode | B45 | 0x3fabdc | — |
| block_46 | BlockNode | B46 | 0x3fabf0 | — |
| block_47 | BlockNode | B47 | 0x3fabfc | — |
| block_48 | BlockNode | B48 | 0x3fac04 | — |
| block_49 | BlockNode | B49 | 0x3faba8 | — |
| block_50 | BlockNode | B50 | 0x3fac08 | — |
| block_51 | BlockNode | B51 | 0x3fa8a8 | — |
| block_52 | BlockNode | B52 | 0x3fa8ac | — |
| block_53 | BlockNode | B53 | 0x3fa8bc | — |
| block_54 | BlockNode | B54 | 0x3fa8cc | — |
| block_55 | BlockNode | B55 | 0x3fa8d4 | — |
| block_56 | BlockNode | B56 | 0x3fa8e0 | — |
| block_57 | BlockNode | B57 | 0x3fa8e4 | — |
| block_58 | BlockNode | B58 | 0x3fa8ec | — |
| block_59 | BlockNode | B59 | 0x3fa8ec | — |
| block_60 | BlockNode | B60 | 0x3fa8f4 | — |
| block_61 | BlockNode | B61 | 0x3fa908 | — |
| block_62 | BlockNode | B62 | 0x3fa92c | — |
| block_63 | BlockNode | B63 | 0x3fa93c | — |
| block_64 | BlockNode | B64 | 0x3fa940 | — |
| block_65 | BlockNode | B65 | 0x3faba0 | — |
| block_66 | BlockNode | B66 | 0x3fa638 | — |
| block_67 | BlockNode | B67 | 0x3fa4cc | — |
| block_68 | BlockNode | B68 | 0x3fa644 | — |
| block_69 | BlockNode | B69 | 0x3fa4d0 | — |
| block_70 | BlockNode | B70 | 0x3fa650 | — |
| block_71 | BlockNode | B71 | 0x3fa654 | — |
| block_72 | BlockNode | B72 | 0x3fa664 | — |
| block_73 | BlockNode | B73 | 0x3fa674 | — |
| block_74 | BlockNode | B74 | 0x3fa67c | — |
| block_75 | BlockNode | B75 | 0x3fa688 | — |
| block_76 | BlockNode | B76 | 0x3fa68c | — |
| block_77 | BlockNode | B77 | 0x3fa694 | — |
| block_78 | BlockNode | B78 | 0x3fa694 | — |
| block_79 | BlockNode | B79 | 0x3fa69c | — |
| block_80 | BlockNode | B80 | 0x3fa6b0 | — |
| block_81 | BlockNode | B81 | 0x3fa6d4 | — |
| block_82 | BlockNode | B82 | 0x3fa6e4 | — |
| block_83 | BlockNode | B83 | 0x3fa6e8 | — |
| block_84 | BlockNode | B84 | 0x3fa78c | — |
| block_85 | BlockNode | B85 | 0x3fa7b0 | — |
| block_86 | BlockNode | B86 | 0x3fa7d8 | — |
| block_87 | BlockNode | B87 | 0x3fa7e0 | — |
| block_88 | BlockNode | B88 | 0x3fab50 | — |
| block_89 | BlockNode | B89 | 0x3faba8 | — |
| block_90 | BlockNode | B90 | 0x3fa4d8 | — |
| block_91 | BlockNode | B91 | 0x3fa4e0 | — |
| block_92 | BlockNode | B92 | 0x3fa4ec | — |
| block_93 | BlockNode | B93 | 0x3fa510 | — |
| block_94 | BlockNode | B94 | 0x3fa534 | — |
| block_95 | BlockNode | B95 | 0x3fa53c | — |
| block_96 | BlockNode | B96 | 0x3fa54c | — |
| block_97 | BlockNode | B97 | 0x3fa7f8 | — |
| block_98 | BlockNode | B98 | 0x3fa550 | — |
| block_99 | BlockNode | B99 | 0x3fa560 | — |
| block_100 | BlockNode | B100 | 0x3fa570 | — |
| block_101 | BlockNode | B101 | 0x3fa578 | — |
| block_102 | BlockNode | B102 | 0x3fa584 | — |
| block_103 | BlockNode | B103 | 0x3fa588 | — |
| block_104 | BlockNode | B104 | 0x3fa590 | — |
| block_105 | BlockNode | B105 | 0x3fa590 | — |
| block_106 | BlockNode | B106 | 0x3fa598 | — |
| block_107 | BlockNode | B107 | 0x3fa5ac | — |
| block_108 | BlockNode | B108 | 0x3fa5d0 | — |
| block_109 | BlockNode | B109 | 0x3fa7fc | — |
| block_110 | BlockNode | B110 | 0x3fa818 | — |
| block_111 | BlockNode | B111 | 0x3fa818 | — |
| block_112 | BlockNode | B112 | 0x3fa82c | — |
| block_113 | BlockNode | B113 | 0x3faba8 | — |
| block_114 | BlockNode | B114 | 0x3fa834 | — |
| block_115 | BlockNode | B115 | 0x3fa840 | — |
| block_116 | BlockNode | B116 | 0x3fa848 | — |
| block_117 | BlockNode | B117 | 0x3fab8c | — |
| block_118 | BlockNode | B118 | 0x3fa84c | — |
| block_119 | BlockNode | B119 | 0x3fa85c | — |
| block_120 | BlockNode | B120 | 0x3fa6f4 | — |
| block_121 | BlockNode | B121 | 0x3fa864 | — |
| block_122 | BlockNode | B122 | 0x3fa6f8 | — |
| block_123 | BlockNode | B123 | 0x3fac2c | — |
| block_124 | BlockNode | B124 | 0x3fa708 | — |
| block_125 | BlockNode | B125 | 0x3fa718 | — |
| block_126 | BlockNode | B126 | 0x3fa720 | — |
| block_127 | BlockNode | B127 | 0x3fa72c | — |
| block_128 | BlockNode | B128 | 0x3fa730 | — |
| block_129 | BlockNode | B129 | 0x3fa738 | — |
| block_130 | BlockNode | B130 | 0x3fa738 | — |
| block_131 | BlockNode | B131 | 0x3fa740 | — |
| block_132 | BlockNode | B132 | 0x3fa754 | — |
| block_133 | BlockNode | B133 | 0x3fa778 | — |
| block_134 | BlockNode | B134 | 0x3fac4c | — |
| block_135 | BlockNode | B135 | 0x3fa868 | — |
| block_136 | BlockNode | B136 | 0x3fa874 | — |
| block_137 | BlockNode | B137 | 0x3fa87c | — |
| block_138 | BlockNode | B138 | 0x3fa898 | — |
| block_139 | BlockNode | B139 | 0x3fa880 | — |
| block_140 | BlockNode | B140 | 0x3faba8 | — |
| stmt_0 | StmtNode | assignment | 0x3fa4c8 | 0 |
| expr_1 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x1004, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x3fa4c8 | 1 |
| expr_3 | ExprNode | None (ram, 0x3fa5e4, 1), (unique, 0x2800, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3fa4cc | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3fa4cc | 3 |
| expr_7 | ExprNode | None (ram, 0x3fa644, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3fa4d0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x310, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3fa4d4 | 5 |
| expr_11 | ExprNode | None (ram, 0x3fa650, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3fa4d8 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x311, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3fa4dc | 7 |
| expr_15 | ExprNode | None (ram, 0x3fa6f4, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3fa4e8 | 8 |
| expr_17 | ExprNode | (unique, 0x31400, 1) (ram, 0x9b40d0, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3fa4e8 | 9 |
| expr_19 | ExprNode | None (ram, 0x3fa54c, 1), (unique, 0x31400, 1) | — | — |
| stmt_20 | StmtNode | call | 0x3fa4fc | 10 |
| expr_21 | ExprNode | None (ram, 0x32ce40, 8), (unique, 0x100003d9, 8), (unique, 0x10000259, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3fa4fc | 11 |
| expr_23 | ExprNode | (ram, 0x9b3fb8, 8) (ram, 0x9b3fb8, 8), (const, 0x54, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3fa4fc | 12 |
| expr_25 | ExprNode | (ram, 0x9b4048, 8) (ram, 0x9b4048, 8), (const, 0x54, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3fa4fc | 13 |
| expr_27 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8), (const, 0x54, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3fa4fc | 14 |
| expr_29 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8), (const, 0x54, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3fa4fc | 15 |
| expr_31 | ExprNode | (ram, 0x9b40d0, 8) (ram, 0x9b40d0, 8), (const, 0x54, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3fa4fc | 16 |
| expr_33 | ExprNode | (ram, 0x9b40d8, 8) (ram, 0x9b40d8, 8), (const, 0x54, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3fa4fc | 17 |
| expr_35 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x54, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3fa4fc | 18 |
| expr_37 | ExprNode | (ram, 0x9b40f0, 8) (ram, 0x9b40f0, 8), (const, 0x54, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3fa4fc | 19 |
| expr_39 | ExprNode | (ram, 0x9b40f8, 8) (ram, 0x9b40f8, 8), (const, 0x54, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3fa4fc | 20 |
| expr_41 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x54, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3fa4fc | 21 |
| expr_43 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x54, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3fa4fc | 22 |
| expr_45 | ExprNode | (unique, 0x10000259, 8) (const, 0x0, 8), (const, 0x3fdb94, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3fa4fc | 23 |
| expr_47 | ExprNode | (unique, 0x100003d9, 8) (const, 0x0, 8), (const, 0x9b4100, 8) | — | — |
| stmt_48 | StmtNode | call | 0x3fa508 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x326d00, 8), (unique, 0x10000625, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3fa508 | 25 |
| expr_51 | ExprNode | (ram, 0x9b3fb8, 8) (ram, 0x9b3fb8, 8), (const, 0x5e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3fa508 | 26 |
| expr_53 | ExprNode | (ram, 0x9b4048, 8) (ram, 0x9b4048, 8), (const, 0x5e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3fa508 | 27 |
| expr_55 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8), (const, 0x5e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3fa508 | 28 |
| expr_57 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8), (const, 0x5e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3fa508 | 29 |
| expr_59 | ExprNode | (ram, 0x9b40d0, 8) (ram, 0x9b40d0, 8), (const, 0x5e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3fa508 | 30 |
| expr_61 | ExprNode | (ram, 0x9b40d8, 8) (ram, 0x9b40d8, 8), (const, 0x5e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3fa508 | 31 |
| expr_63 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x5e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3fa508 | 32 |
| expr_65 | ExprNode | (ram, 0x9b40f0, 8) (ram, 0x9b40f0, 8), (const, 0x5e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3fa508 | 33 |
| expr_67 | ExprNode | (ram, 0x9b40f8, 8) (ram, 0x9b40f8, 8), (const, 0x5e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3fa508 | 34 |
| expr_69 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x5e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3fa508 | 35 |
| expr_71 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3fa508 | 36 |
| expr_73 | ExprNode | (unique, 0x10000339, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3fa508 | 37 |
| expr_75 | ExprNode | (unique, 0x10000625, 8) (unique, 0x10000339, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3fa50c | 38 |
| expr_77 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x3fa50c | 39 |
| expr_79 | ExprNode | None (ram, 0x3fac2c, 1), (unique, 0x31300, 1) | — | — |
| stmt_80 | StmtNode | call | 0x3fa514 | 40 |
| expr_81 | ExprNode | None (ram, 0x32dd10, 8), (ram, 0x9b40d0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3fa514 | 41 |
| expr_83 | ExprNode | (ram, 0x9b3fb8, 8) (ram, 0x9b3fb8, 8), (const, 0x64, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3fa514 | 42 |
| expr_85 | ExprNode | (ram, 0x9b4048, 8) (ram, 0x9b4048, 8), (const, 0x64, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3fa514 | 43 |
| expr_87 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8), (const, 0x64, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3fa514 | 44 |
| expr_89 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8), (const, 0x64, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3fa514 | 45 |
| expr_91 | ExprNode | (ram, 0x9b40d0, 8) (ram, 0x9b40d0, 8), (const, 0x64, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3fa514 | 46 |
| expr_93 | ExprNode | (ram, 0x9b40d8, 8) (ram, 0x9b40d8, 8), (const, 0x64, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3fa514 | 47 |
| expr_95 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x64, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3fa514 | 48 |
| expr_97 | ExprNode | (ram, 0x9b40f0, 8) (ram, 0x9b40f0, 8), (const, 0x64, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3fa514 | 49 |
| expr_99 | ExprNode | (ram, 0x9b40f8, 8) (ram, 0x9b40f8, 8), (const, 0x64, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3fa514 | 50 |
| expr_101 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x64, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3fa514 | 51 |
| expr_103 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x64, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3fa528 | 52 |
| expr_105 | ExprNode | (ram, 0x9b40d0, 8) (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3fa52c | 53 |
| expr_107 | ExprNode | (ram, 0x9b40d8, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3fa530 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b4048, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x3fa530 | 55 |
| expr_111 | ExprNode | None (ram, 0x3fa53c, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | call | 0x3fa538 | 56 |
| expr_113 | ExprNode | None (ram, 0x9b4048, 8), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3fa538 | 57 |
| expr_115 | ExprNode | (ram, 0x9b3fb8, 8) (ram, 0x9b3fb8, 8), (const, 0x7b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3fa538 | 58 |
| expr_117 | ExprNode | (ram, 0x9b4048, 8) (ram, 0x9b4048, 8), (const, 0x7b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3fa538 | 59 |
| expr_119 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8), (const, 0x7b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3fa538 | 60 |
| expr_121 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8), (const, 0x7b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3fa538 | 61 |
| expr_123 | ExprNode | (ram, 0x9b40d0, 8) (ram, 0x9b40d0, 8), (const, 0x7b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3fa538 | 62 |
| expr_125 | ExprNode | (ram, 0x9b40d8, 8) (ram, 0x9b40d8, 8), (const, 0x7b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3fa538 | 63 |
| expr_127 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x7b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3fa538 | 64 |
| expr_129 | ExprNode | (ram, 0x9b40f0, 8) (ram, 0x9b40f0, 8), (const, 0x7b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3fa538 | 65 |
| expr_131 | ExprNode | (ram, 0x9b40f8, 8) (ram, 0x9b40f8, 8), (const, 0x7b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3fa538 | 66 |
| expr_133 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x7b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3fa538 | 67 |
| expr_135 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x7b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3fa53c | 68 |
| expr_137 | ExprNode | (ram, 0x9b3fb8, 8) (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3fa53c | 69 |
| expr_139 | ExprNode | (ram, 0x9b4048, 8) (ram, 0x9b4048, 8), (ram, 0x9b4048, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3fa53c | 70 |
| expr_141 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3fa53c | 71 |
| expr_143 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3fa53c | 72 |
| expr_145 | ExprNode | (ram, 0x9b40d0, 8) (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3fa53c | 73 |
| expr_147 | ExprNode | (ram, 0x9b40d8, 8) (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3fa53c | 74 |
| expr_149 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3fa53c | 75 |
| expr_151 | ExprNode | (ram, 0x9b40f0, 8) (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3fa53c | 76 |
| expr_153 | ExprNode | (ram, 0x9b40f8, 8) (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3fa53c | 77 |
| expr_155 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3fa53c | 78 |
| expr_157 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_158 | StmtNode | call | 0x3fa544 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 4) (ram, 0x31c990, 8), (unique, 0x1000062d, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3fa544 | 80 |
| expr_161 | ExprNode | (ram, 0x9b3fb8, 8) (ram, 0x9b3fb8, 8), (const, 0x85, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3fa544 | 81 |
| expr_163 | ExprNode | (ram, 0x9b4048, 8) (ram, 0x9b4048, 8), (const, 0x85, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3fa544 | 82 |
| expr_165 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8), (const, 0x85, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3fa544 | 83 |
| expr_167 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8), (const, 0x85, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3fa544 | 84 |
| expr_169 | ExprNode | (ram, 0x9b40d0, 8) (ram, 0x9b40d0, 8), (const, 0x85, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3fa544 | 85 |
| expr_171 | ExprNode | (ram, 0x9b40d8, 8) (ram, 0x9b40d8, 8), (const, 0x85, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3fa544 | 86 |
| expr_173 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x85, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3fa544 | 87 |
| expr_175 | ExprNode | (ram, 0x9b40f0, 8) (ram, 0x9b40f0, 8), (const, 0x85, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3fa544 | 88 |
| expr_177 | ExprNode | (ram, 0x9b40f8, 8) (ram, 0x9b40f8, 8), (const, 0x85, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3fa544 | 89 |
| expr_179 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x85, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3fa544 | 90 |
| expr_181 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x85, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3fa544 | 91 |
| expr_183 | ExprNode | (unique, 0x10000341, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3fa544 | 92 |
| expr_185 | ExprNode | (unique, 0x1000062d, 8) (unique, 0x10000341, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3fa548 | 93 |
| expr_187 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x3fa548 | 94 |
| expr_189 | ExprNode | None (ram, 0x3fac4c, 1), (unique, 0x31300, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3fa54c | 95 |
| expr_191 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x3fa54c | 96 |
| expr_193 | ExprNode | None (ram, 0x3fa7f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x3fa54c | 97 |
| expr_195 | ExprNode | (ram, 0x9b3fb8, 8) (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3fa54c | 98 |
| expr_197 | ExprNode | (ram, 0x9b4048, 8) (ram, 0x9b4048, 8), (ram, 0x9b4048, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3fa54c | 99 |
| expr_199 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3fa54c | 100 |
| expr_201 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3fa54c | 101 |
| expr_203 | ExprNode | (ram, 0x9b40d0, 8) (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3fa54c | 102 |
| expr_205 | ExprNode | (ram, 0x9b40d8, 8) (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3fa54c | 103 |
| expr_207 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3fa54c | 104 |
| expr_209 | ExprNode | (ram, 0x9b40f0, 8) (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3fa54c | 105 |
| expr_211 | ExprNode | (ram, 0x9b40f8, 8) (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3fa54c | 106 |
| expr_213 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3fa54c | 107 |
| expr_215 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_216 | StmtNode | call | 0x3fa558 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 4) (ram, 0x326d00, 8), (unique, 0x10000635, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3fa558 | 109 |
| expr_219 | ExprNode | (ram, 0x9b3fb8, 8) (ram, 0x9b3fb8, 8), (const, 0x93, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3fa558 | 110 |
| expr_221 | ExprNode | (ram, 0x9b4048, 8) (ram, 0x9b4048, 8), (const, 0x93, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3fa558 | 111 |
| expr_223 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8), (const, 0x93, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3fa558 | 112 |
| expr_225 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8), (const, 0x93, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3fa558 | 113 |
| expr_227 | ExprNode | (ram, 0x9b40d0, 8) (ram, 0x9b40d0, 8), (const, 0x93, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3fa558 | 114 |
| expr_229 | ExprNode | (ram, 0x9b40d8, 8) (ram, 0x9b40d8, 8), (const, 0x93, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3fa558 | 115 |
| expr_231 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x93, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3fa558 | 116 |
| expr_233 | ExprNode | (ram, 0x9b40f0, 8) (ram, 0x9b40f0, 8), (const, 0x93, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3fa558 | 117 |
| expr_235 | ExprNode | (ram, 0x9b40f8, 8) (ram, 0x9b40f8, 8), (const, 0x93, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3fa558 | 118 |
| expr_237 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x93, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3fa558 | 119 |
| expr_239 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x93, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3fa558 | 120 |
| expr_241 | ExprNode | (unique, 0x10000349, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3fa558 | 121 |
| expr_243 | ExprNode | (unique, 0x10000635, 8) (unique, 0x10000349, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3fa55c | 122 |
| expr_245 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x3fa55c | 123 |
| expr_247 | ExprNode | None (ram, 0x3fac2c, 1), (unique, 0x31300, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x3fa568 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x9b41e8, 8) | — | — |
| stmt_250 | StmtNode | load | 0x3fa570 | 125 |
| expr_251 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3fa570 | 126 |
| expr_253 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3fa574 | 127 |
| expr_255 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x3fa574 | 128 |
| expr_257 | ExprNode | None (ram, 0x3fa584, 1), (unique, 0x31600, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x3fa578 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3fa57c | 130 |
| expr_261 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (const, 0x16210, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x3fa580 | 131 |
| expr_263 | ExprNode | None (ram, 0x3fa570, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x3fa584 | 132 |
| expr_265 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x3fa584 | 133 |
| expr_267 | ExprNode | None (ram, 0x3fa5d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_268 | StmtNode | load | 0x3fa588 | 134 |
| expr_269 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x10000401, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3fa588 | 135 |
| expr_271 | ExprNode | (ram, 0x9b3fb8, 8) (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3fa588 | 136 |
| expr_273 | ExprNode | (ram, 0x9b4048, 8) (ram, 0x9b4048, 8), (ram, 0x9b4048, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3fa588 | 137 |
| expr_275 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3fa588 | 138 |
| expr_277 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3fa588 | 139 |
| expr_279 | ExprNode | (ram, 0x9b40d0, 8) (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3fa588 | 140 |
| expr_281 | ExprNode | (ram, 0x9b40d8, 8) (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3fa588 | 141 |
| expr_283 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3fa588 | 142 |
| expr_285 | ExprNode | (ram, 0x9b40f0, 8) (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3fa588 | 143 |
| expr_287 | ExprNode | (ram, 0x9b40f8, 8) (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3fa588 | 144 |
| expr_289 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x3fa588 | 145 |
| expr_291 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3fa588 | 146 |
| expr_293 | ExprNode | (unique, 0x10000401, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3fa58c | 147 |
| expr_295 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3fa590 | 148 |
| expr_297 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_298 | StmtNode | call | 0x3fa590 | 149 |
| expr_299 | ExprNode | (unique, 0x1000063d, 1) (const, 0x3f, 4), (register, 0x40a8, 8), (const, 0x10... | — | — |
| stmt_300 | StmtNode | branch | 0x3fa590 | 150 |
| expr_301 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_302 | StmtNode | store | 0x3fa590 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000409, 8), (unique, 0x22f00, 4) | — | — |
| stmt_304 | StmtNode | call | 0x3fa590 | 152 |
| expr_305 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3fa590 | 153 |
| expr_307 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x3fa590 | 154 |
| expr_309 | ExprNode | (ram, 0x9b3fb8, 8) (ram, 0x9b3fb8, 8), (const, 0xc7, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3fa590 | 155 |
| expr_311 | ExprNode | (ram, 0x9b3fb8, 8) (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3fa590 | 156 |
| expr_313 | ExprNode | (ram, 0x9b4048, 8) (ram, 0x9b4048, 8), (const, 0xc7, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3fa590 | 157 |
| expr_315 | ExprNode | (ram, 0x9b4048, 8) (ram, 0x9b4048, 8), (ram, 0x9b4048, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3fa590 | 158 |
| expr_317 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8), (const, 0xc7, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3fa590 | 159 |
| expr_319 | ExprNode | (ram, 0x9b40c0, 8) (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3fa590 | 160 |
| expr_321 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8), (const, 0xc7, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3fa590 | 161 |
| expr_323 | ExprNode | (ram, 0x9b40c8, 8) (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3fa590 | 162 |
| expr_325 | ExprNode | (ram, 0x9b40d0, 8) (ram, 0x9b40d0, 8), (const, 0xc7, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3fa590 | 163 |
| expr_327 | ExprNode | (ram, 0x9b40d0, 8) (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3fa590 | 164 |
| expr_329 | ExprNode | (ram, 0x9b40d8, 8) (ram, 0x9b40d8, 8), (const, 0xc7, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3fa590 | 165 |
| expr_331 | ExprNode | (ram, 0x9b40d8, 8) (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3fa590 | 166 |
| expr_333 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xc7, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3fa590 | 167 |
| expr_335 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3fa590 | 168 |
| expr_337 | ExprNode | (ram, 0x9b40f0, 8) (ram, 0x9b40f0, 8), (const, 0xc7, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3fa590 | 169 |
| expr_339 | ExprNode | (ram, 0x9b40f0, 8) (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3fa590 | 170 |
| expr_341 | ExprNode | (ram, 0x9b40f8, 8) (ram, 0x9b40f8, 8), (const, 0xc7, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3fa590 | 171 |
| expr_343 | ExprNode | (ram, 0x9b40f8, 8) (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3fa590 | 172 |
| expr_345 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xc7, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3fa590 | 173 |
| expr_347 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x3fa590 | 174 |
| expr_349 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xc7, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3fa590 | 175 |
| expr_351 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3fa590 | 176 |
| expr_353 | ExprNode | (unique, 0x10000409, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3fa590 | 177 |
| expr_355 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000063d, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x3fa594 | 178 |
| expr_357 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3fa4c8 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x1004, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x1004, 4) | inferred |
| 1 | 0x3fa4c8 | if ((unique, 0x2800, 1)) goto (ram, 0x3fa5e4, 1) |  | (ram, 0x3fa5e4, 1), (unique, 0x2800, 1) | inferred |
| 2 | 0x3fa4cc | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 3 | 0x3fa4cc | if ((unique, 0x31500, 1)) goto (ram, 0x3fa644, 1) |  | (ram, 0x3fa644, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x3fa4d0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x310, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x310, 4) | inferred |
| 5 | 0x3fa4d4 | if ((register, 0x108, 1)) goto (ram, 0x3fa650, 1) |  | (ram, 0x3fa650, 1), (register, 0x108, 1) | inferred |
| 6 | 0x3fa4d8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x311, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x311, 4) | inferred |
| 7 | 0x3fa4dc | if ((register, 0x108, 1)) goto (ram, 0x3fa6f4, 1) |  | (ram, 0x3fa6f4, 1), (register, 0x108, 1) | inferred |
| 8 | 0x3fa4e8 | (unique, 0x31400, 1) = int_equal((ram, 0x9b40d0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9b40d0, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3fa4e8 | if ((unique, 0x31400, 1)) goto (ram, 0x3fa54c, 1) |  | (ram, 0x3fa54c, 1), (unique, 0x31400, 1) | inferred |
| 10 | 0x3fa4fc | (ram, 0x32ce40, 8)((unique, 0x100003d9, 8), (unique, 0x10000259, 8)) |  | (ram, 0x32ce40, 8), (unique, 0x100003d9, 8), (unique, 0x10000259, 8) | inferred |
| 11 | 0x3fa4fc | (ram, 0x9b3fb8, 8) = indirect((ram, 0x9b3fb8, 8), (const, 0x54, 4)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (const, 0x54, 4) | inferred |
| 12 | 0x3fa4fc | (ram, 0x9b4048, 8) = indirect((ram, 0x9b4048, 8), (const, 0x54, 4)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (const, 0x54, 4) | inferred |
| 13 | 0x3fa4fc | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0x54, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0x54, 4) | inferred |
| 14 | 0x3fa4fc | (ram, 0x9b40c8, 8) = indirect((ram, 0x9b40c8, 8), (const, 0x54, 4)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (const, 0x54, 4) | inferred |
| 15 | 0x3fa4fc | (ram, 0x9b40d0, 8) = indirect((ram, 0x9b40d0, 8), (const, 0x54, 4)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (const, 0x54, 4) | inferred |
| 16 | 0x3fa4fc | (ram, 0x9b40d8, 8) = indirect((ram, 0x9b40d8, 8), (const, 0x54, 4)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (const, 0x54, 4) | inferred |
| 17 | 0x3fa4fc | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x54, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x54, 4) | inferred |
| 18 | 0x3fa4fc | (ram, 0x9b40f0, 8) = indirect((ram, 0x9b40f0, 8), (const, 0x54, 4)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (const, 0x54, 4) | inferred |
| 19 | 0x3fa4fc | (ram, 0x9b40f8, 8) = indirect((ram, 0x9b40f8, 8), (const, 0x54, 4)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (const, 0x54, 4) | inferred |
| 20 | 0x3fa4fc | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x54, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x54, 4) | inferred |
| 21 | 0x3fa4fc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x54, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x54, 4) | inferred |
| 22 | 0x3fa4fc | (unique, 0x10000259, 8) = ptrsub((const, 0x0, 8), (const, 0x3fdb94, 8)) | (unique, 0x10000259, 8) | (const, 0x0, 8), (const, 0x3fdb94, 8) | inferred |
| 23 | 0x3fa4fc | (unique, 0x100003d9, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4100, 8)) | (unique, 0x100003d9, 8) | (const, 0x0, 8), (const, 0x9b4100, 8) | inferred |
| 24 | 0x3fa508 | (register, 0x4000, 4) = (ram, 0x326d00, 8)((unique, 0x10000625, 8)) | (register, 0x4000, 4) | (ram, 0x326d00, 8), (unique, 0x10000625, 8) | inferred |
| 25 | 0x3fa508 | (ram, 0x9b3fb8, 8) = indirect((ram, 0x9b3fb8, 8), (const, 0x5e, 4)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (const, 0x5e, 4) | inferred |
| 26 | 0x3fa508 | (ram, 0x9b4048, 8) = indirect((ram, 0x9b4048, 8), (const, 0x5e, 4)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (const, 0x5e, 4) | inferred |
| 27 | 0x3fa508 | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0x5e, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0x5e, 4) | inferred |
| 28 | 0x3fa508 | (ram, 0x9b40c8, 8) = indirect((ram, 0x9b40c8, 8), (const, 0x5e, 4)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (const, 0x5e, 4) | inferred |
| 29 | 0x3fa508 | (ram, 0x9b40d0, 8) = indirect((ram, 0x9b40d0, 8), (const, 0x5e, 4)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (const, 0x5e, 4) | inferred |
| 30 | 0x3fa508 | (ram, 0x9b40d8, 8) = indirect((ram, 0x9b40d8, 8), (const, 0x5e, 4)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (const, 0x5e, 4) | inferred |
| 31 | 0x3fa508 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x5e, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x5e, 4) | inferred |
| 32 | 0x3fa508 | (ram, 0x9b40f0, 8) = indirect((ram, 0x9b40f0, 8), (const, 0x5e, 4)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (const, 0x5e, 4) | inferred |
| 33 | 0x3fa508 | (ram, 0x9b40f8, 8) = indirect((ram, 0x9b40f8, 8), (const, 0x5e, 4)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (const, 0x5e, 4) | inferred |
| 34 | 0x3fa508 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x5e, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x5e, 4) | inferred |
| 35 | 0x3fa508 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5e, 4) | inferred |
| 36 | 0x3fa508 | (unique, 0x10000339, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x10000339, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 37 | 0x3fa508 | (unique, 0x10000625, 8) = cast((unique, 0x10000339, 8)) | (unique, 0x10000625, 8) | (unique, 0x10000339, 8) | inferred |
| 38 | 0x3fa50c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 39 | 0x3fa50c | if ((unique, 0x31300, 1)) goto (ram, 0x3fac2c, 1) |  | (ram, 0x3fac2c, 1), (unique, 0x31300, 1) | inferred |
| 40 | 0x3fa514 | (ram, 0x32dd10, 8)((ram, 0x9b40d0, 8)) |  | (ram, 0x32dd10, 8), (ram, 0x9b40d0, 8) | inferred |
| 41 | 0x3fa514 | (ram, 0x9b3fb8, 8) = indirect((ram, 0x9b3fb8, 8), (const, 0x64, 4)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (const, 0x64, 4) | inferred |
| 42 | 0x3fa514 | (ram, 0x9b4048, 8) = indirect((ram, 0x9b4048, 8), (const, 0x64, 4)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (const, 0x64, 4) | inferred |
| 43 | 0x3fa514 | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0x64, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0x64, 4) | inferred |
| 44 | 0x3fa514 | (ram, 0x9b40c8, 8) = indirect((ram, 0x9b40c8, 8), (const, 0x64, 4)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (const, 0x64, 4) | inferred |
| 45 | 0x3fa514 | (ram, 0x9b40d0, 8) = indirect((ram, 0x9b40d0, 8), (const, 0x64, 4)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (const, 0x64, 4) | inferred |
| 46 | 0x3fa514 | (ram, 0x9b40d8, 8) = indirect((ram, 0x9b40d8, 8), (const, 0x64, 4)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (const, 0x64, 4) | inferred |
| 47 | 0x3fa514 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x64, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x64, 4) | inferred |
| 48 | 0x3fa514 | (ram, 0x9b40f0, 8) = indirect((ram, 0x9b40f0, 8), (const, 0x64, 4)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (const, 0x64, 4) | inferred |
| 49 | 0x3fa514 | (ram, 0x9b40f8, 8) = indirect((ram, 0x9b40f8, 8), (const, 0x64, 4)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (const, 0x64, 4) | inferred |
| 50 | 0x3fa514 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x64, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x64, 4) | inferred |
| 51 | 0x3fa514 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x64, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x64, 4) | inferred |
| 52 | 0x3fa528 | (ram, 0x9b40d0, 8) = copy((const, 0x0, 8)) | (ram, 0x9b40d0, 8) | (const, 0x0, 8) | inferred |
| 53 | 0x3fa52c | (ram, 0x9b40d8, 8) = copy((const, 0x0, 8)) | (ram, 0x9b40d8, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x3fa530 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b4048, 8), (const, 0x0, 8) | inferred |
| 55 | 0x3fa530 | if ((unique, 0x31600, 1)) goto (ram, 0x3fa53c, 1) |  | (ram, 0x3fa53c, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x3fa538 | (ram, 0x9b4048, 8)((const, 0x1, 4)) |  | (ram, 0x9b4048, 8), (const, 0x1, 4) | inferred |
| 57 | 0x3fa538 | (ram, 0x9b3fb8, 8) = indirect((ram, 0x9b3fb8, 8), (const, 0x7b, 4)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (const, 0x7b, 4) | inferred |
| 58 | 0x3fa538 | (ram, 0x9b4048, 8) = indirect((ram, 0x9b4048, 8), (const, 0x7b, 4)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (const, 0x7b, 4) | inferred |
| 59 | 0x3fa538 | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0x7b, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0x7b, 4) | inferred |
| 60 | 0x3fa538 | (ram, 0x9b40c8, 8) = indirect((ram, 0x9b40c8, 8), (const, 0x7b, 4)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (const, 0x7b, 4) | inferred |
| 61 | 0x3fa538 | (ram, 0x9b40d0, 8) = indirect((ram, 0x9b40d0, 8), (const, 0x7b, 4)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (const, 0x7b, 4) | inferred |
| 62 | 0x3fa538 | (ram, 0x9b40d8, 8) = indirect((ram, 0x9b40d8, 8), (const, 0x7b, 4)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (const, 0x7b, 4) | inferred |
| 63 | 0x3fa538 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x7b, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x7b, 4) | inferred |
| 64 | 0x3fa538 | (ram, 0x9b40f0, 8) = indirect((ram, 0x9b40f0, 8), (const, 0x7b, 4)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (const, 0x7b, 4) | inferred |
| 65 | 0x3fa538 | (ram, 0x9b40f8, 8) = indirect((ram, 0x9b40f8, 8), (const, 0x7b, 4)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (const, 0x7b, 4) | inferred |
| 66 | 0x3fa538 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x7b, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x7b, 4) | inferred |
| 67 | 0x3fa538 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x7b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x7b, 4) | inferred |
| 68 | 0x3fa53c | (ram, 0x9b3fb8, 8) = phi((ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8) | inferred |
| 69 | 0x3fa53c | (ram, 0x9b4048, 8) = phi((ram, 0x9b4048, 8), (ram, 0x9b4048, 8)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (ram, 0x9b4048, 8) | inferred |
| 70 | 0x3fa53c | (ram, 0x9b40c0, 8) = phi((ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8) | inferred |
| 71 | 0x3fa53c | (ram, 0x9b40c8, 8) = phi((ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8) | inferred |
| 72 | 0x3fa53c | (ram, 0x9b40d0, 8) = phi((ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8) | inferred |
| 73 | 0x3fa53c | (ram, 0x9b40d8, 8) = phi((ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8) | inferred |
| 74 | 0x3fa53c | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 75 | 0x3fa53c | (ram, 0x9b40f0, 8) = phi((ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8) | inferred |
| 76 | 0x3fa53c | (ram, 0x9b40f8, 8) = phi((ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8) | inferred |
| 77 | 0x3fa53c | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 78 | 0x3fa53c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 79 | 0x3fa544 | (register, 0x4000, 4) = (ram, 0x31c990, 8)((unique, 0x1000062d, 8)) | (register, 0x4000, 4) | (ram, 0x31c990, 8), (unique, 0x1000062d, 8) | inferred |
| 80 | 0x3fa544 | (ram, 0x9b3fb8, 8) = indirect((ram, 0x9b3fb8, 8), (const, 0x85, 4)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (const, 0x85, 4) | inferred |
| 81 | 0x3fa544 | (ram, 0x9b4048, 8) = indirect((ram, 0x9b4048, 8), (const, 0x85, 4)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (const, 0x85, 4) | inferred |
| 82 | 0x3fa544 | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0x85, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0x85, 4) | inferred |
| 83 | 0x3fa544 | (ram, 0x9b40c8, 8) = indirect((ram, 0x9b40c8, 8), (const, 0x85, 4)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (const, 0x85, 4) | inferred |
| 84 | 0x3fa544 | (ram, 0x9b40d0, 8) = indirect((ram, 0x9b40d0, 8), (const, 0x85, 4)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (const, 0x85, 4) | inferred |
| 85 | 0x3fa544 | (ram, 0x9b40d8, 8) = indirect((ram, 0x9b40d8, 8), (const, 0x85, 4)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (const, 0x85, 4) | inferred |
| 86 | 0x3fa544 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x85, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x85, 4) | inferred |
| 87 | 0x3fa544 | (ram, 0x9b40f0, 8) = indirect((ram, 0x9b40f0, 8), (const, 0x85, 4)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (const, 0x85, 4) | inferred |
| 88 | 0x3fa544 | (ram, 0x9b40f8, 8) = indirect((ram, 0x9b40f8, 8), (const, 0x85, 4)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (const, 0x85, 4) | inferred |
| 89 | 0x3fa544 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x85, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x85, 4) | inferred |
| 90 | 0x3fa544 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x85, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x85, 4) | inferred |
| 91 | 0x3fa544 | (unique, 0x10000341, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x10000341, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 92 | 0x3fa544 | (unique, 0x1000062d, 8) = cast((unique, 0x10000341, 8)) | (unique, 0x1000062d, 8) | (unique, 0x10000341, 8) | inferred |
| 93 | 0x3fa548 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 94 | 0x3fa548 | if ((unique, 0x31300, 1)) goto (ram, 0x3fac4c, 1) |  | (ram, 0x3fac4c, 1), (unique, 0x31300, 1) | inferred |
| 95 | 0x3fa54c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x3fa54c | if ((unique, 0x31600, 1)) goto (ram, 0x3fa7f8, 1) |  | (ram, 0x3fa7f8, 1), (unique, 0x31600, 1) | inferred |
| 97 | 0x3fa54c | (ram, 0x9b3fb8, 8) = phi((ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8) | inferred |
| 98 | 0x3fa54c | (ram, 0x9b4048, 8) = phi((ram, 0x9b4048, 8), (ram, 0x9b4048, 8)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (ram, 0x9b4048, 8) | inferred |
| 99 | 0x3fa54c | (ram, 0x9b40c0, 8) = phi((ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8) | inferred |
| 100 | 0x3fa54c | (ram, 0x9b40c8, 8) = phi((ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8) | inferred |
| 101 | 0x3fa54c | (ram, 0x9b40d0, 8) = phi((ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8) | inferred |
| 102 | 0x3fa54c | (ram, 0x9b40d8, 8) = phi((ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8) | inferred |
| 103 | 0x3fa54c | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 104 | 0x3fa54c | (ram, 0x9b40f0, 8) = phi((ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8) | inferred |
| 105 | 0x3fa54c | (ram, 0x9b40f8, 8) = phi((ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8) | inferred |
| 106 | 0x3fa54c | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 107 | 0x3fa54c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 108 | 0x3fa558 | (register, 0x4000, 4) = (ram, 0x326d00, 8)((unique, 0x10000635, 8)) | (register, 0x4000, 4) | (ram, 0x326d00, 8), (unique, 0x10000635, 8) | inferred |
| 109 | 0x3fa558 | (ram, 0x9b3fb8, 8) = indirect((ram, 0x9b3fb8, 8), (const, 0x93, 4)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (const, 0x93, 4) | inferred |
| 110 | 0x3fa558 | (ram, 0x9b4048, 8) = indirect((ram, 0x9b4048, 8), (const, 0x93, 4)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (const, 0x93, 4) | inferred |
| 111 | 0x3fa558 | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0x93, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0x93, 4) | inferred |
| 112 | 0x3fa558 | (ram, 0x9b40c8, 8) = indirect((ram, 0x9b40c8, 8), (const, 0x93, 4)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (const, 0x93, 4) | inferred |
| 113 | 0x3fa558 | (ram, 0x9b40d0, 8) = indirect((ram, 0x9b40d0, 8), (const, 0x93, 4)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (const, 0x93, 4) | inferred |
| 114 | 0x3fa558 | (ram, 0x9b40d8, 8) = indirect((ram, 0x9b40d8, 8), (const, 0x93, 4)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (const, 0x93, 4) | inferred |
| 115 | 0x3fa558 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x93, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x93, 4) | inferred |
| 116 | 0x3fa558 | (ram, 0x9b40f0, 8) = indirect((ram, 0x9b40f0, 8), (const, 0x93, 4)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (const, 0x93, 4) | inferred |
| 117 | 0x3fa558 | (ram, 0x9b40f8, 8) = indirect((ram, 0x9b40f8, 8), (const, 0x93, 4)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (const, 0x93, 4) | inferred |
| 118 | 0x3fa558 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x93, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x93, 4) | inferred |
| 119 | 0x3fa558 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x93, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x93, 4) | inferred |
| 120 | 0x3fa558 | (unique, 0x10000349, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x10000349, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 121 | 0x3fa558 | (unique, 0x10000635, 8) = cast((unique, 0x10000349, 8)) | (unique, 0x10000635, 8) | (unique, 0x10000349, 8) | inferred |
| 122 | 0x3fa55c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 123 | 0x3fa55c | if ((unique, 0x31300, 1)) goto (ram, 0x3fac2c, 1) |  | (ram, 0x3fac2c, 1), (unique, 0x31300, 1) | inferred |
| 124 | 0x3fa568 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41e8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x9b41e8, 8) | inferred |
| 125 | 0x3fa570 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 126 | 0x3fa570 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 127 | 0x3fa574 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 128 | 0x3fa574 | if ((unique, 0x31600, 1)) goto (ram, 0x3fa584, 1) |  | (ram, 0x3fa584, 1), (unique, 0x31600, 1) | inferred |
| 129 | 0x3fa578 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 130 | 0x3fa57c | (unique, 0x24100, 8) = ptrsub((register, 0x40a8, 8), (const, 0x16210, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (const, 0x16210, 8) | inferred |
| 131 | 0x3fa580 | if ((register, 0x108, 1)) goto (ram, 0x3fa570, 1) |  | (ram, 0x3fa570, 1), (register, 0x108, 1) | inferred |
| 132 | 0x3fa584 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 133 | 0x3fa584 | if ((unique, 0x31600, 1)) goto (ram, 0x3fa5d0, 1) |  | (ram, 0x3fa5d0, 1), (unique, 0x31600, 1) | inferred |
| 134 | 0x3fa588 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x10000401, 8) | exact |
| 135 | 0x3fa588 | (ram, 0x9b3fb8, 8) = phi((ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8) | inferred |
| 136 | 0x3fa588 | (ram, 0x9b4048, 8) = phi((ram, 0x9b4048, 8), (ram, 0x9b4048, 8)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (ram, 0x9b4048, 8) | inferred |
| 137 | 0x3fa588 | (ram, 0x9b40c0, 8) = phi((ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8) | inferred |
| 138 | 0x3fa588 | (ram, 0x9b40c8, 8) = phi((ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8) | inferred |
| 139 | 0x3fa588 | (ram, 0x9b40d0, 8) = phi((ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8) | inferred |
| 140 | 0x3fa588 | (ram, 0x9b40d8, 8) = phi((ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8) | inferred |
| 141 | 0x3fa588 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 142 | 0x3fa588 | (ram, 0x9b40f0, 8) = phi((ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8) | inferred |
| 143 | 0x3fa588 | (ram, 0x9b40f8, 8) = phi((ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8) | inferred |
| 144 | 0x3fa588 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 145 | 0x3fa588 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 146 | 0x3fa588 | (unique, 0x10000401, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 147 | 0x3fa58c | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 148 | 0x3fa590 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 149 | 0x3fa590 | (unique, 0x1000063d, 1) = (const, 0x3f, 4)((register, 0x40a8, 8), (const, 0x10, 1)) | (unique, 0x1000063d, 1) | (const, 0x3f, 4), (register, 0x40a8, 8), (const, 0x10, 1) | inferred |
| 150 | 0x3fa590 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 151 | 0x3fa590 | *((unique, 0x10000409, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000409, 8), (unique, 0x22f00, 4) | exact |
| 152 | 0x3fa590 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 153 | 0x3fa590 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 154 | 0x3fa590 | (ram, 0x9b3fb8, 8) = indirect((ram, 0x9b3fb8, 8), (const, 0xc7, 4)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (const, 0xc7, 4) | inferred |
| 155 | 0x3fa590 | (ram, 0x9b3fb8, 8) = phi((ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8) | inferred |
| 156 | 0x3fa590 | (ram, 0x9b4048, 8) = indirect((ram, 0x9b4048, 8), (const, 0xc7, 4)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (const, 0xc7, 4) | inferred |
| 157 | 0x3fa590 | (ram, 0x9b4048, 8) = phi((ram, 0x9b4048, 8), (ram, 0x9b4048, 8)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (ram, 0x9b4048, 8) | inferred |
| 158 | 0x3fa590 | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0xc7, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0xc7, 4) | inferred |
| 159 | 0x3fa590 | (ram, 0x9b40c0, 8) = phi((ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8) | inferred |
| 160 | 0x3fa590 | (ram, 0x9b40c8, 8) = indirect((ram, 0x9b40c8, 8), (const, 0xc7, 4)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (const, 0xc7, 4) | inferred |
| 161 | 0x3fa590 | (ram, 0x9b40c8, 8) = phi((ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8) | inferred |
| 162 | 0x3fa590 | (ram, 0x9b40d0, 8) = indirect((ram, 0x9b40d0, 8), (const, 0xc7, 4)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (const, 0xc7, 4) | inferred |
| 163 | 0x3fa590 | (ram, 0x9b40d0, 8) = phi((ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8) | inferred |
| 164 | 0x3fa590 | (ram, 0x9b40d8, 8) = indirect((ram, 0x9b40d8, 8), (const, 0xc7, 4)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (const, 0xc7, 4) | inferred |
| 165 | 0x3fa590 | (ram, 0x9b40d8, 8) = phi((ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8) | inferred |
| 166 | 0x3fa590 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xc7, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xc7, 4) | inferred |
| 167 | 0x3fa590 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 168 | 0x3fa590 | (ram, 0x9b40f0, 8) = indirect((ram, 0x9b40f0, 8), (const, 0xc7, 4)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (const, 0xc7, 4) | inferred |
| 169 | 0x3fa590 | (ram, 0x9b40f0, 8) = phi((ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8) | inferred |
| 170 | 0x3fa590 | (ram, 0x9b40f8, 8) = indirect((ram, 0x9b40f8, 8), (const, 0xc7, 4)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (const, 0xc7, 4) | inferred |
| 171 | 0x3fa590 | (ram, 0x9b40f8, 8) = phi((ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8) | inferred |
| 172 | 0x3fa590 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xc7, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xc7, 4) | inferred |
| 173 | 0x3fa590 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 174 | 0x3fa590 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xc7, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xc7, 4) | inferred |
| 175 | 0x3fa590 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 176 | 0x3fa590 | (unique, 0x10000409, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 177 | 0x3fa590 | (unique, 0x72200, 1) = cast((unique, 0x1000063d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000063d, 1) | inferred |
| 178 | 0x3fa594 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 179 | 0x3fa594 | if ((unique, 0x31300, 1)) goto (ram, 0x3fa588, 1) |  | (ram, 0x3fa588, 1), (unique, 0x31300, 1) | inferred |
| 180 | 0x3fa5a4 | (register, 0x105, 1) = int_less((const, 0x3, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (ram, 0x95d958, 4) | inferred |
| 181 | 0x3fa5a8 | if ((register, 0x105, 1)) goto (ram, 0x3fa5d0, 1) |  | (ram, 0x3fa5d0, 1), (register, 0x105, 1) | inferred |
| 182 | 0x3fa5b8 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 183 | 0x3fa5b8 | (register, 0x4020, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4020, 8) | (unique, 0x22f00, 4) | inferred |
| 184 | 0x3fa5cc | (ram, 0x3f9044, 8)((unique, 0x10000279, 8), (unique, 0x100002a9, 8), (unique, 0x100002d9, 8), (register, 0x40a8, 8), (register, 0x4020, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000279, 8), (unique, 0x100002a9, 8... | inferred |
| 185 | 0x3fa5cc | (ram, 0x9b3fb8, 8) = indirect((ram, 0x9b3fb8, 8), (const, 0xff, 4)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (const, 0xff, 4) | inferred |
| 186 | 0x3fa5cc | (ram, 0x9b4048, 8) = indirect((ram, 0x9b4048, 8), (const, 0xff, 4)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (const, 0xff, 4) | inferred |
| 187 | 0x3fa5cc | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0xff, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0xff, 4) | inferred |
| 188 | 0x3fa5cc | (ram, 0x9b40c8, 8) = indirect((ram, 0x9b40c8, 8), (const, 0xff, 4)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (const, 0xff, 4) | inferred |
| 189 | 0x3fa5cc | (ram, 0x9b40d0, 8) = indirect((ram, 0x9b40d0, 8), (const, 0xff, 4)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (const, 0xff, 4) | inferred |
| 190 | 0x3fa5cc | (ram, 0x9b40d8, 8) = indirect((ram, 0x9b40d8, 8), (const, 0xff, 4)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (const, 0xff, 4) | inferred |
| 191 | 0x3fa5cc | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xff, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xff, 4) | inferred |
| 192 | 0x3fa5cc | (ram, 0x9b40f0, 8) = indirect((ram, 0x9b40f0, 8), (const, 0xff, 4)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (const, 0xff, 4) | inferred |
| 193 | 0x3fa5cc | (ram, 0x9b40f8, 8) = indirect((ram, 0x9b40f8, 8), (const, 0xff, 4)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (const, 0xff, 4) | inferred |
| 194 | 0x3fa5cc | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xff, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xff, 4) | inferred |
| 195 | 0x3fa5cc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xff, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xff, 4) | inferred |
| 196 | 0x3fa5cc | (unique, 0x10000279, 8) = copy((const, 0x833bbe, 8)) | (unique, 0x10000279, 8) | (const, 0x833bbe, 8) | inferred |
| 197 | 0x3fa5cc | (unique, 0x100002a9, 8) = copy((const, 0x833bc3, 8)) | (unique, 0x100002a9, 8) | (const, 0x833bc3, 8) | inferred |
| 198 | 0x3fa5cc | (unique, 0x100002d9, 8) = copy((const, 0x833bd4, 8)) | (unique, 0x100002d9, 8) | (const, 0x833bd4, 8) | inferred |
| 199 | 0x3fa5d0 | (ram, 0x9b3fb8, 8) = phi((ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8) | inferred |
| 200 | 0x3fa5d0 | (ram, 0x9b4048, 8) = phi((ram, 0x9b4048, 8), (ram, 0x9b4048, 8), (ram, 0x9b4048, 8)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (ram, 0x9b4048, 8), (ram, 0x9b4048, 8) | inferred |
| 201 | 0x3fa5d0 | (ram, 0x9b40c0, 8) = phi((ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8) | inferred |
| 202 | 0x3fa5d0 | (ram, 0x9b40c8, 8) = phi((ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8) | inferred |
| 203 | 0x3fa5d0 | (ram, 0x9b40d0, 8) = phi((ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8) | inferred |
| 204 | 0x3fa5d0 | (ram, 0x9b40d8, 8) = phi((ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8) | inferred |
| 205 | 0x3fa5d0 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 206 | 0x3fa5d0 | (ram, 0x9b40f0, 8) = phi((ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8) | inferred |
| 207 | 0x3fa5d0 | (ram, 0x9b40f8, 8) = phi((ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8) | inferred |
| 208 | 0x3fa5d0 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 209 | 0x3fa5d0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 210 | 0x3fa5d8 | (register, 0x4000, 4) = (ram, 0x31c990, 8)((unique, 0x1000063e, 8)) | (register, 0x4000, 4) | (ram, 0x31c990, 8), (unique, 0x1000063e, 8) | inferred |
| 211 | 0x3fa5d8 | (ram, 0x9b3fb8, 8) = indirect((ram, 0x9b3fb8, 8), (const, 0x109, 4)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (const, 0x109, 4) | inferred |
| 212 | 0x3fa5d8 | (ram, 0x9b4048, 8) = indirect((ram, 0x9b4048, 8), (const, 0x109, 4)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (const, 0x109, 4) | inferred |
| 213 | 0x3fa5d8 | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0x109, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0x109, 4) | inferred |
| 214 | 0x3fa5d8 | (ram, 0x9b40c8, 8) = indirect((ram, 0x9b40c8, 8), (const, 0x109, 4)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (const, 0x109, 4) | inferred |
| 215 | 0x3fa5d8 | (ram, 0x9b40d0, 8) = indirect((ram, 0x9b40d0, 8), (const, 0x109, 4)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (const, 0x109, 4) | inferred |
| 216 | 0x3fa5d8 | (ram, 0x9b40d8, 8) = indirect((ram, 0x9b40d8, 8), (const, 0x109, 4)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (const, 0x109, 4) | inferred |
| 217 | 0x3fa5d8 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x109, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x109, 4) | inferred |
| 218 | 0x3fa5d8 | (ram, 0x9b40f0, 8) = indirect((ram, 0x9b40f0, 8), (const, 0x109, 4)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (const, 0x109, 4) | inferred |
| 219 | 0x3fa5d8 | (ram, 0x9b40f8, 8) = indirect((ram, 0x9b40f8, 8), (const, 0x109, 4)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (const, 0x109, 4) | inferred |
| 220 | 0x3fa5d8 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x109, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x109, 4) | inferred |
| 221 | 0x3fa5d8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x109, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x109, 4) | inferred |
| 222 | 0x3fa5d8 | (unique, 0x10000351, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x10000351, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 223 | 0x3fa5d8 | (unique, 0x1000063e, 8) = cast((unique, 0x10000351, 8)) | (unique, 0x1000063e, 8) | (unique, 0x10000351, 8) | inferred |
| 224 | 0x3fa5dc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 225 | 0x3fa5dc | if ((unique, 0x31500, 1)) goto (ram, 0x3fa7fc, 1) |  | (ram, 0x3fa7fc, 1), (unique, 0x31500, 1) | inferred |
| 226 | 0x3fa5dc | (unique, 0x10000541, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000541, 8) | (register, 0x40a8, 8) | inferred |
| 227 | 0x3fa614 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 228 | 0x3fa61c | (register, 0x40a0, 8) = copy((const, 0x821270, 8)) | (register, 0x40a0, 8) | (const, 0x821270, 8) | inferred |
| 229 | 0x3fa634 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 230 | 0x3fa63c | (register, 0x40a0, 8) = copy((const, 0x82129d, 8)) | (register, 0x40a0, 8) | (const, 0x82129d, 8) | inferred |
| 231 | 0x3fa648 | (unique, 0x23700, 8) = copy((const, 0x82124c, 8)) | (unique, 0x23700, 8) | (const, 0x82124c, 8) | inferred |
| 232 | 0x3fa650 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 233 | 0x3fa650 | if ((unique, 0x31600, 1)) goto (ram, 0x3fa78c, 1) |  | (ram, 0x3fa78c, 1), (unique, 0x31600, 1) | inferred |
| 234 | 0x3fa65c | (register, 0x4000, 4) = (ram, 0x326d00, 8)((unique, 0x10000604, 8)) | (register, 0x4000, 4) | (ram, 0x326d00, 8), (unique, 0x10000604, 8) | inferred |
| 235 | 0x3fa65c | (ram, 0x9b3fb8, 8) = indirect((ram, 0x9b3fb8, 8), (const, 0x246, 4)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (const, 0x246, 4) | inferred |
| 236 | 0x3fa65c | (ram, 0x9b4048, 8) = indirect((ram, 0x9b4048, 8), (const, 0x246, 4)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (const, 0x246, 4) | inferred |
| 237 | 0x3fa65c | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0x246, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0x246, 4) | inferred |
| 238 | 0x3fa65c | (ram, 0x9b40c8, 8) = indirect((ram, 0x9b40c8, 8), (const, 0x246, 4)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (const, 0x246, 4) | inferred |
| 239 | 0x3fa65c | (ram, 0x9b40d0, 8) = indirect((ram, 0x9b40d0, 8), (const, 0x246, 4)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (const, 0x246, 4) | inferred |
| 240 | 0x3fa65c | (ram, 0x9b40d8, 8) = indirect((ram, 0x9b40d8, 8), (const, 0x246, 4)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (const, 0x246, 4) | inferred |
| 241 | 0x3fa65c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x246, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x246, 4) | inferred |
| 242 | 0x3fa65c | (ram, 0x9b40f0, 8) = indirect((ram, 0x9b40f0, 8), (const, 0x246, 4)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (const, 0x246, 4) | inferred |
| 243 | 0x3fa65c | (ram, 0x9b40f8, 8) = indirect((ram, 0x9b40f8, 8), (const, 0x246, 4)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (const, 0x246, 4) | inferred |
| 244 | 0x3fa65c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x246, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x246, 4) | inferred |
| 245 | 0x3fa65c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x246, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x246, 4) | inferred |
| 246 | 0x3fa65c | (unique, 0x10000359, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x10000359, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 247 | 0x3fa65c | (unique, 0x10000604, 8) = cast((unique, 0x10000359, 8)) | (unique, 0x10000604, 8) | (unique, 0x10000359, 8) | inferred |
| 248 | 0x3fa660 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 249 | 0x3fa660 | if ((unique, 0x31300, 1)) goto (ram, 0x3fac2c, 1) |  | (ram, 0x3fac2c, 1), (unique, 0x31300, 1) | inferred |
| 250 | 0x3fa66c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41e8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x9b41e8, 8) | inferred |
| 251 | 0x3fa674 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 252 | 0x3fa674 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 253 | 0x3fa678 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 254 | 0x3fa678 | if ((unique, 0x31600, 1)) goto (ram, 0x3fa688, 1) |  | (ram, 0x3fa688, 1), (unique, 0x31600, 1) | inferred |
| 255 | 0x3fa67c | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 256 | 0x3fa680 | (unique, 0x24100, 8) = ptrsub((register, 0x40a0, 8), (const, 0x16210, 8)) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (const, 0x16210, 8) | inferred |
| 257 | 0x3fa684 | if ((register, 0x108, 1)) goto (ram, 0x3fa674, 1) |  | (ram, 0x3fa674, 1), (register, 0x108, 1) | inferred |
| 258 | 0x3fa688 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 259 | 0x3fa688 | if ((unique, 0x31600, 1)) goto (ram, 0x3fa6d4, 1) |  | (ram, 0x3fa6d4, 1), (unique, 0x31600, 1) | inferred |
| 260 | 0x3fa68c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x10000419, 8) | exact |
| 261 | 0x3fa68c | (ram, 0x9b3fb8, 8) = phi((ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8) | inferred |
| 262 | 0x3fa68c | (ram, 0x9b4048, 8) = phi((ram, 0x9b4048, 8), (ram, 0x9b4048, 8)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (ram, 0x9b4048, 8) | inferred |
| 263 | 0x3fa68c | (ram, 0x9b40c0, 8) = phi((ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8) | inferred |
| 264 | 0x3fa68c | (ram, 0x9b40c8, 8) = phi((ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8) | inferred |
| 265 | 0x3fa68c | (ram, 0x9b40d0, 8) = phi((ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8) | inferred |
| 266 | 0x3fa68c | (ram, 0x9b40d8, 8) = phi((ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8) | inferred |
| 267 | 0x3fa68c | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 268 | 0x3fa68c | (ram, 0x9b40f0, 8) = phi((ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8) | inferred |
| 269 | 0x3fa68c | (ram, 0x9b40f8, 8) = phi((ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8) | inferred |
| 270 | 0x3fa68c | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 271 | 0x3fa68c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 272 | 0x3fa68c | (unique, 0x10000419, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000419, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 273 | 0x3fa690 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 274 | 0x3fa694 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 275 | 0x3fa694 | (unique, 0x1000060c, 1) = (const, 0x3f, 4)((register, 0x40a0, 8), (const, 0x10, 1)) | (unique, 0x1000060c, 1) | (const, 0x3f, 4), (register, 0x40a0, 8), (const, 0x10, 1) | inferred |
| 276 | 0x3fa694 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 277 | 0x3fa694 | *((unique, 0x10000421, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000421, 8), (unique, 0x22f00, 4) | exact |
| 278 | 0x3fa694 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 279 | 0x3fa694 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 280 | 0x3fa694 | (ram, 0x9b3fb8, 8) = indirect((ram, 0x9b3fb8, 8), (const, 0x27a, 4)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (const, 0x27a, 4) | inferred |
| 281 | 0x3fa694 | (ram, 0x9b3fb8, 8) = phi((ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8) | inferred |
| 282 | 0x3fa694 | (ram, 0x9b4048, 8) = indirect((ram, 0x9b4048, 8), (const, 0x27a, 4)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (const, 0x27a, 4) | inferred |
| 283 | 0x3fa694 | (ram, 0x9b4048, 8) = phi((ram, 0x9b4048, 8), (ram, 0x9b4048, 8)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (ram, 0x9b4048, 8) | inferred |
| 284 | 0x3fa694 | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0x27a, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0x27a, 4) | inferred |
| 285 | 0x3fa694 | (ram, 0x9b40c0, 8) = phi((ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8) | inferred |
| 286 | 0x3fa694 | (ram, 0x9b40c8, 8) = indirect((ram, 0x9b40c8, 8), (const, 0x27a, 4)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (const, 0x27a, 4) | inferred |
| 287 | 0x3fa694 | (ram, 0x9b40c8, 8) = phi((ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8) | inferred |
| 288 | 0x3fa694 | (ram, 0x9b40d0, 8) = indirect((ram, 0x9b40d0, 8), (const, 0x27a, 4)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (const, 0x27a, 4) | inferred |
| 289 | 0x3fa694 | (ram, 0x9b40d0, 8) = phi((ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8) | inferred |
| 290 | 0x3fa694 | (ram, 0x9b40d8, 8) = indirect((ram, 0x9b40d8, 8), (const, 0x27a, 4)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (const, 0x27a, 4) | inferred |
| 291 | 0x3fa694 | (ram, 0x9b40d8, 8) = phi((ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8) | inferred |
| 292 | 0x3fa694 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x27a, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x27a, 4) | inferred |
| 293 | 0x3fa694 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 294 | 0x3fa694 | (ram, 0x9b40f0, 8) = indirect((ram, 0x9b40f0, 8), (const, 0x27a, 4)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (const, 0x27a, 4) | inferred |
| 295 | 0x3fa694 | (ram, 0x9b40f0, 8) = phi((ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8) | inferred |
| 296 | 0x3fa694 | (ram, 0x9b40f8, 8) = indirect((ram, 0x9b40f8, 8), (const, 0x27a, 4)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (const, 0x27a, 4) | inferred |
| 297 | 0x3fa694 | (ram, 0x9b40f8, 8) = phi((ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8) | inferred |
| 298 | 0x3fa694 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x27a, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x27a, 4) | inferred |
| 299 | 0x3fa694 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 300 | 0x3fa694 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x27a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x27a, 4) | inferred |
| 301 | 0x3fa694 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 302 | 0x3fa694 | (unique, 0x10000421, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 303 | 0x3fa694 | (unique, 0x72200, 1) = cast((unique, 0x1000060c, 1)) | (unique, 0x72200, 1) | (unique, 0x1000060c, 1) | inferred |
| 304 | 0x3fa698 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 305 | 0x3fa698 | if ((unique, 0x31300, 1)) goto (ram, 0x3fa68c, 1) |  | (ram, 0x3fa68c, 1), (unique, 0x31300, 1) | inferred |
| 306 | 0x3fa6a8 | (register, 0x105, 1) = int_less((const, 0x3, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (ram, 0x95d958, 4) | inferred |
| 307 | 0x3fa6ac | if ((register, 0x105, 1)) goto (ram, 0x3fa6d4, 1) |  | (ram, 0x3fa6d4, 1), (register, 0x105, 1) | inferred |
| 308 | 0x3fa6bc | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 309 | 0x3fa6bc | (register, 0x4020, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4020, 8) | (unique, 0x22f00, 4) | inferred |
| 310 | 0x3fa6d0 | (ram, 0x3f9044, 8)((unique, 0x10000281, 8), (unique, 0x100002b1, 8), (unique, 0x100002e1, 8), (register, 0x40a0, 8), (register, 0x4020, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000281, 8), (unique, 0x100002b1, 8... | inferred |
| 311 | 0x3fa6d0 | (ram, 0x9b3fb8, 8) = indirect((ram, 0x9b3fb8, 8), (const, 0x2b2, 4)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (const, 0x2b2, 4) | inferred |
| 312 | 0x3fa6d0 | (ram, 0x9b4048, 8) = indirect((ram, 0x9b4048, 8), (const, 0x2b2, 4)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (const, 0x2b2, 4) | inferred |
| 313 | 0x3fa6d0 | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0x2b2, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0x2b2, 4) | inferred |
| 314 | 0x3fa6d0 | (ram, 0x9b40c8, 8) = indirect((ram, 0x9b40c8, 8), (const, 0x2b2, 4)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (const, 0x2b2, 4) | inferred |
| 315 | 0x3fa6d0 | (ram, 0x9b40d0, 8) = indirect((ram, 0x9b40d0, 8), (const, 0x2b2, 4)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (const, 0x2b2, 4) | inferred |
| 316 | 0x3fa6d0 | (ram, 0x9b40d8, 8) = indirect((ram, 0x9b40d8, 8), (const, 0x2b2, 4)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (const, 0x2b2, 4) | inferred |
| 317 | 0x3fa6d0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x2b2, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x2b2, 4) | inferred |
| 318 | 0x3fa6d0 | (ram, 0x9b40f0, 8) = indirect((ram, 0x9b40f0, 8), (const, 0x2b2, 4)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (const, 0x2b2, 4) | inferred |
| 319 | 0x3fa6d0 | (ram, 0x9b40f8, 8) = indirect((ram, 0x9b40f8, 8), (const, 0x2b2, 4)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (const, 0x2b2, 4) | inferred |
| 320 | 0x3fa6d0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x2b2, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x2b2, 4) | inferred |
| 321 | 0x3fa6d0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2b2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2b2, 4) | inferred |
| 322 | 0x3fa6d0 | (unique, 0x10000281, 8) = copy((const, 0x833bbe, 8)) | (unique, 0x10000281, 8) | (const, 0x833bbe, 8) | inferred |
| 323 | 0x3fa6d0 | (unique, 0x100002b1, 8) = copy((const, 0x833bc3, 8)) | (unique, 0x100002b1, 8) | (const, 0x833bc3, 8) | inferred |
| 324 | 0x3fa6d0 | (unique, 0x100002e1, 8) = copy((const, 0x833bd4, 8)) | (unique, 0x100002e1, 8) | (const, 0x833bd4, 8) | inferred |
| 325 | 0x3fa6d4 | (ram, 0x9b3fb8, 8) = phi((ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8) | inferred |
| 326 | 0x3fa6d4 | (ram, 0x9b4048, 8) = phi((ram, 0x9b4048, 8), (ram, 0x9b4048, 8), (ram, 0x9b4048, 8)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (ram, 0x9b4048, 8), (ram, 0x9b4048, 8) | inferred |
| 327 | 0x3fa6d4 | (ram, 0x9b40c0, 8) = phi((ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8) | inferred |
| 328 | 0x3fa6d4 | (ram, 0x9b40c8, 8) = phi((ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8) | inferred |
| 329 | 0x3fa6d4 | (ram, 0x9b40d0, 8) = phi((ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8) | inferred |
| 330 | 0x3fa6d4 | (ram, 0x9b40d8, 8) = phi((ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8) | inferred |
| 331 | 0x3fa6d4 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 332 | 0x3fa6d4 | (ram, 0x9b40f0, 8) = phi((ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8) | inferred |
| 333 | 0x3fa6d4 | (ram, 0x9b40f8, 8) = phi((ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8) | inferred |
| 334 | 0x3fa6d4 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 335 | 0x3fa6d4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 336 | 0x3fa6dc | (register, 0x4000, 4) = (ram, 0x31c990, 8)((unique, 0x1000060d, 8)) | (register, 0x4000, 4) | (ram, 0x31c990, 8), (unique, 0x1000060d, 8) | inferred |
| 337 | 0x3fa6dc | (ram, 0x9b3fb8, 8) = indirect((ram, 0x9b3fb8, 8), (const, 0x2bc, 4)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (const, 0x2bc, 4) | inferred |
| 338 | 0x3fa6dc | (ram, 0x9b4048, 8) = indirect((ram, 0x9b4048, 8), (const, 0x2bc, 4)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (const, 0x2bc, 4) | inferred |
| 339 | 0x3fa6dc | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0x2bc, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0x2bc, 4) | inferred |
| 340 | 0x3fa6dc | (ram, 0x9b40c8, 8) = indirect((ram, 0x9b40c8, 8), (const, 0x2bc, 4)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (const, 0x2bc, 4) | inferred |
| 341 | 0x3fa6dc | (ram, 0x9b40d0, 8) = indirect((ram, 0x9b40d0, 8), (const, 0x2bc, 4)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (const, 0x2bc, 4) | inferred |
| 342 | 0x3fa6dc | (ram, 0x9b40d8, 8) = indirect((ram, 0x9b40d8, 8), (const, 0x2bc, 4)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (const, 0x2bc, 4) | inferred |
| 343 | 0x3fa6dc | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x2bc, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x2bc, 4) | inferred |
| 344 | 0x3fa6dc | (ram, 0x9b40f0, 8) = indirect((ram, 0x9b40f0, 8), (const, 0x2bc, 4)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (const, 0x2bc, 4) | inferred |
| 345 | 0x3fa6dc | (ram, 0x9b40f8, 8) = indirect((ram, 0x9b40f8, 8), (const, 0x2bc, 4)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (const, 0x2bc, 4) | inferred |
| 346 | 0x3fa6dc | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x2bc, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x2bc, 4) | inferred |
| 347 | 0x3fa6dc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2bc, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2bc, 4) | inferred |
| 348 | 0x3fa6dc | (unique, 0x10000361, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x10000361, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 349 | 0x3fa6dc | (unique, 0x1000060d, 8) = cast((unique, 0x10000361, 8)) | (unique, 0x1000060d, 8) | (unique, 0x10000361, 8) | inferred |
| 350 | 0x3fa6e0 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 351 | 0x3fa6e0 | if ((unique, 0x31300, 1)) goto (ram, 0x3fac4c, 1) |  | (ram, 0x3fac4c, 1), (unique, 0x31300, 1) | inferred |
| 352 | 0x3fa6e4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 353 | 0x3fa6e4 | if ((unique, 0x31600, 1)) goto (ram, 0x3fa78c, 1) |  | (ram, 0x3fa78c, 1), (unique, 0x31600, 1) | inferred |
| 354 | 0x3fa6e8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 355 | 0x3fa6e8 | (ram, 0x9b3fb8, 8) = phi((ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8) | inferred |
| 356 | 0x3fa6e8 | (ram, 0x9b4048, 8) = phi((ram, 0x9b4048, 8), (ram, 0x9b4048, 8)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (ram, 0x9b4048, 8) | inferred |
| 357 | 0x3fa6e8 | (ram, 0x9b40c0, 8) = phi((ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8) | inferred |
| 358 | 0x3fa6e8 | (ram, 0x9b40c8, 8) = phi((ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8) | inferred |
| 359 | 0x3fa6e8 | (ram, 0x9b40d0, 8) = phi((ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8) | inferred |
| 360 | 0x3fa6e8 | (ram, 0x9b40d8, 8) = phi((ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8) | inferred |
| 361 | 0x3fa6e8 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 362 | 0x3fa6e8 | (ram, 0x9b40f0, 8) = phi((ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8) | inferred |
| 363 | 0x3fa6e8 | (ram, 0x9b40f8, 8) = phi((ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8) | inferred |
| 364 | 0x3fa6e8 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 365 | 0x3fa6e8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 366 | 0x3fa6e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 367 | 0x3fa6f0 | branch((ram, 0x3fa85c, 1)) |  | (ram, 0x3fa85c, 1) | inferred |
| 368 | 0x3fa6f0 | (unique, 0x10000529, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000529, 8) | (register, 0x40a0, 8) | inferred |
| 369 | 0x3fa6f4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 370 | 0x3fa6f4 | if ((unique, 0x31600, 1)) goto (ram, 0x3fa864, 1) |  | (ram, 0x3fa864, 1), (unique, 0x31600, 1) | inferred |
| 371 | 0x3fa700 | (register, 0x4000, 4) = (ram, 0x326d00, 8)((unique, 0x1000065e, 8)) | (register, 0x4000, 4) | (ram, 0x326d00, 8), (unique, 0x1000065e, 8) | inferred |
| 372 | 0x3fa700 | (ram, 0x9b3fb8, 8) = indirect((ram, 0x9b3fb8, 8), (const, 0x1a8, 4)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (const, 0x1a8, 4) | inferred |
| 373 | 0x3fa700 | (ram, 0x9b4048, 8) = indirect((ram, 0x9b4048, 8), (const, 0x1a8, 4)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (const, 0x1a8, 4) | inferred |
| 374 | 0x3fa700 | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0x1a8, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0x1a8, 4) | inferred |
| 375 | 0x3fa700 | (ram, 0x9b40c8, 8) = indirect((ram, 0x9b40c8, 8), (const, 0x1a8, 4)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (const, 0x1a8, 4) | inferred |
| 376 | 0x3fa700 | (ram, 0x9b40d0, 8) = indirect((ram, 0x9b40d0, 8), (const, 0x1a8, 4)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (const, 0x1a8, 4) | inferred |
| 377 | 0x3fa700 | (ram, 0x9b40d8, 8) = indirect((ram, 0x9b40d8, 8), (const, 0x1a8, 4)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (const, 0x1a8, 4) | inferred |
| 378 | 0x3fa700 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x1a8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x1a8, 4) | inferred |
| 379 | 0x3fa700 | (ram, 0x9b40f0, 8) = indirect((ram, 0x9b40f0, 8), (const, 0x1a8, 4)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (const, 0x1a8, 4) | inferred |
| 380 | 0x3fa700 | (ram, 0x9b40f8, 8) = indirect((ram, 0x9b40f8, 8), (const, 0x1a8, 4)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (const, 0x1a8, 4) | inferred |
| 381 | 0x3fa700 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x1a8, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x1a8, 4) | inferred |
| 382 | 0x3fa700 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1a8, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1a8, 4) | inferred |
| 383 | 0x3fa700 | (unique, 0x10000369, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x10000369, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 384 | 0x3fa700 | (unique, 0x1000065e, 8) = cast((unique, 0x10000369, 8)) | (unique, 0x1000065e, 8) | (unique, 0x10000369, 8) | inferred |
| 385 | 0x3fa704 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 386 | 0x3fa704 | if ((unique, 0x31300, 1)) goto (ram, 0x3fac2c, 1) |  | (ram, 0x3fac2c, 1), (unique, 0x31300, 1) | inferred |
| 387 | 0x3fa710 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41e8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x9b41e8, 8) | inferred |
| 388 | 0x3fa718 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 389 | 0x3fa718 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 390 | 0x3fa71c | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 391 | 0x3fa71c | if ((unique, 0x31600, 1)) goto (ram, 0x3fa72c, 1) |  | (ram, 0x3fa72c, 1), (unique, 0x31600, 1) | inferred |
| 392 | 0x3fa720 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 393 | 0x3fa724 | (unique, 0x24100, 8) = ptrsub((register, 0x40a0, 8), (const, 0x16210, 8)) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (const, 0x16210, 8) | inferred |
| 394 | 0x3fa728 | if ((register, 0x108, 1)) goto (ram, 0x3fa718, 1) |  | (ram, 0x3fa718, 1), (register, 0x108, 1) | inferred |
| 395 | 0x3fa72c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 396 | 0x3fa72c | if ((unique, 0x31600, 1)) goto (ram, 0x3fa778, 1) |  | (ram, 0x3fa778, 1), (unique, 0x31600, 1) | inferred |
| 397 | 0x3fa730 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x10000439, 8) | exact |
| 398 | 0x3fa730 | (ram, 0x9b3fb8, 8) = phi((ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8) | inferred |
| 399 | 0x3fa730 | (ram, 0x9b4048, 8) = phi((ram, 0x9b4048, 8), (ram, 0x9b4048, 8)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (ram, 0x9b4048, 8) | inferred |
| 400 | 0x3fa730 | (ram, 0x9b40c0, 8) = phi((ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8) | inferred |
| 401 | 0x3fa730 | (ram, 0x9b40c8, 8) = phi((ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8) | inferred |
| 402 | 0x3fa730 | (ram, 0x9b40d0, 8) = phi((ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8) | inferred |
| 403 | 0x3fa730 | (ram, 0x9b40d8, 8) = phi((ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8) | inferred |
| 404 | 0x3fa730 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 405 | 0x3fa730 | (ram, 0x9b40f0, 8) = phi((ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8) | inferred |
| 406 | 0x3fa730 | (ram, 0x9b40f8, 8) = phi((ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8) | inferred |
| 407 | 0x3fa730 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 408 | 0x3fa730 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 409 | 0x3fa730 | (unique, 0x10000439, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000439, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 410 | 0x3fa734 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 411 | 0x3fa738 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 412 | 0x3fa738 | (unique, 0x10000666, 1) = (const, 0x3f, 4)((register, 0x40a0, 8), (const, 0x10, 1)) | (unique, 0x10000666, 1) | (const, 0x3f, 4), (register, 0x40a0, 8), (const, 0x10, 1) | inferred |
| 413 | 0x3fa738 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 414 | 0x3fa738 | *((unique, 0x10000441, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000441, 8), (unique, 0x22f00, 4) | exact |
| 415 | 0x3fa738 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 416 | 0x3fa738 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 417 | 0x3fa738 | (ram, 0x9b3fb8, 8) = indirect((ram, 0x9b3fb8, 8), (const, 0x1dc, 4)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (const, 0x1dc, 4) | inferred |
| 418 | 0x3fa738 | (ram, 0x9b3fb8, 8) = phi((ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8) | inferred |
| 419 | 0x3fa738 | (ram, 0x9b4048, 8) = indirect((ram, 0x9b4048, 8), (const, 0x1dc, 4)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (const, 0x1dc, 4) | inferred |
| 420 | 0x3fa738 | (ram, 0x9b4048, 8) = phi((ram, 0x9b4048, 8), (ram, 0x9b4048, 8)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (ram, 0x9b4048, 8) | inferred |
| 421 | 0x3fa738 | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0x1dc, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0x1dc, 4) | inferred |
| 422 | 0x3fa738 | (ram, 0x9b40c0, 8) = phi((ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8) | inferred |
| 423 | 0x3fa738 | (ram, 0x9b40c8, 8) = indirect((ram, 0x9b40c8, 8), (const, 0x1dc, 4)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (const, 0x1dc, 4) | inferred |
| 424 | 0x3fa738 | (ram, 0x9b40c8, 8) = phi((ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8) | inferred |
| 425 | 0x3fa738 | (ram, 0x9b40d0, 8) = indirect((ram, 0x9b40d0, 8), (const, 0x1dc, 4)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (const, 0x1dc, 4) | inferred |
| 426 | 0x3fa738 | (ram, 0x9b40d0, 8) = phi((ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8) | inferred |
| 427 | 0x3fa738 | (ram, 0x9b40d8, 8) = indirect((ram, 0x9b40d8, 8), (const, 0x1dc, 4)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (const, 0x1dc, 4) | inferred |
| 428 | 0x3fa738 | (ram, 0x9b40d8, 8) = phi((ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8) | inferred |
| 429 | 0x3fa738 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x1dc, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x1dc, 4) | inferred |
| 430 | 0x3fa738 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 431 | 0x3fa738 | (ram, 0x9b40f0, 8) = indirect((ram, 0x9b40f0, 8), (const, 0x1dc, 4)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (const, 0x1dc, 4) | inferred |
| 432 | 0x3fa738 | (ram, 0x9b40f0, 8) = phi((ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8) | inferred |
| 433 | 0x3fa738 | (ram, 0x9b40f8, 8) = indirect((ram, 0x9b40f8, 8), (const, 0x1dc, 4)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (const, 0x1dc, 4) | inferred |
| 434 | 0x3fa738 | (ram, 0x9b40f8, 8) = phi((ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8) | inferred |
| 435 | 0x3fa738 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x1dc, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x1dc, 4) | inferred |
| 436 | 0x3fa738 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 437 | 0x3fa738 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1dc, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1dc, 4) | inferred |
| 438 | 0x3fa738 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 439 | 0x3fa738 | (unique, 0x10000441, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000441, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 440 | 0x3fa738 | (unique, 0x72200, 1) = cast((unique, 0x10000666, 1)) | (unique, 0x72200, 1) | (unique, 0x10000666, 1) | inferred |
| 441 | 0x3fa73c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 442 | 0x3fa73c | if ((unique, 0x31300, 1)) goto (ram, 0x3fa730, 1) |  | (ram, 0x3fa730, 1), (unique, 0x31300, 1) | inferred |
| 443 | 0x3fa74c | (register, 0x105, 1) = int_less((const, 0x3, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (ram, 0x95d958, 4) | inferred |
| 444 | 0x3fa750 | if ((register, 0x105, 1)) goto (ram, 0x3fa778, 1) |  | (ram, 0x3fa778, 1), (register, 0x105, 1) | inferred |
| 445 | 0x3fa760 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 446 | 0x3fa760 | (register, 0x4020, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4020, 8) | (unique, 0x22f00, 4) | inferred |
| 447 | 0x3fa774 | (ram, 0x3f9044, 8)((unique, 0x10000289, 8), (unique, 0x100002b9, 8), (unique, 0x100002e9, 8), (register, 0x40a0, 8), (register, 0x4020, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000289, 8), (unique, 0x100002b9, 8... | inferred |
| 448 | 0x3fa774 | (ram, 0x9b3fb8, 8) = indirect((ram, 0x9b3fb8, 8), (const, 0x214, 4)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (const, 0x214, 4) | inferred |
| 449 | 0x3fa774 | (ram, 0x9b4048, 8) = indirect((ram, 0x9b4048, 8), (const, 0x214, 4)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (const, 0x214, 4) | inferred |
| 450 | 0x3fa774 | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0x214, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0x214, 4) | inferred |
| 451 | 0x3fa774 | (ram, 0x9b40c8, 8) = indirect((ram, 0x9b40c8, 8), (const, 0x214, 4)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (const, 0x214, 4) | inferred |
| 452 | 0x3fa774 | (ram, 0x9b40d0, 8) = indirect((ram, 0x9b40d0, 8), (const, 0x214, 4)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (const, 0x214, 4) | inferred |
| 453 | 0x3fa774 | (ram, 0x9b40d8, 8) = indirect((ram, 0x9b40d8, 8), (const, 0x214, 4)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (const, 0x214, 4) | inferred |
| 454 | 0x3fa774 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x214, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x214, 4) | inferred |
| 455 | 0x3fa774 | (ram, 0x9b40f0, 8) = indirect((ram, 0x9b40f0, 8), (const, 0x214, 4)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (const, 0x214, 4) | inferred |
| 456 | 0x3fa774 | (ram, 0x9b40f8, 8) = indirect((ram, 0x9b40f8, 8), (const, 0x214, 4)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (const, 0x214, 4) | inferred |
| 457 | 0x3fa774 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x214, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x214, 4) | inferred |
| 458 | 0x3fa774 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x214, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x214, 4) | inferred |
| 459 | 0x3fa774 | (unique, 0x10000289, 8) = copy((const, 0x833bbe, 8)) | (unique, 0x10000289, 8) | (const, 0x833bbe, 8) | inferred |
| 460 | 0x3fa774 | (unique, 0x100002b9, 8) = copy((const, 0x833bc3, 8)) | (unique, 0x100002b9, 8) | (const, 0x833bc3, 8) | inferred |
| 461 | 0x3fa774 | (unique, 0x100002e9, 8) = copy((const, 0x833bd4, 8)) | (unique, 0x100002e9, 8) | (const, 0x833bd4, 8) | inferred |
| 462 | 0x3fa778 | (ram, 0x9b3fb8, 8) = phi((ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8) | inferred |
| 463 | 0x3fa778 | (ram, 0x9b4048, 8) = phi((ram, 0x9b4048, 8), (ram, 0x9b4048, 8), (ram, 0x9b4048, 8)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (ram, 0x9b4048, 8), (ram, 0x9b4048, 8) | inferred |
| 464 | 0x3fa778 | (ram, 0x9b40c0, 8) = phi((ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8) | inferred |
| 465 | 0x3fa778 | (ram, 0x9b40c8, 8) = phi((ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8) | inferred |
| 466 | 0x3fa778 | (ram, 0x9b40d0, 8) = phi((ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8) | inferred |
| 467 | 0x3fa778 | (ram, 0x9b40d8, 8) = phi((ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8) | inferred |
| 468 | 0x3fa778 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 469 | 0x3fa778 | (ram, 0x9b40f0, 8) = phi((ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8) | inferred |
| 470 | 0x3fa778 | (ram, 0x9b40f8, 8) = phi((ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8) | inferred |
| 471 | 0x3fa778 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 472 | 0x3fa778 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 473 | 0x3fa780 | (register, 0x4000, 4) = (ram, 0x31c990, 8)((unique, 0x10000667, 8)) | (register, 0x4000, 4) | (ram, 0x31c990, 8), (unique, 0x10000667, 8) | inferred |
| 474 | 0x3fa780 | (ram, 0x9b3fb8, 8) = indirect((ram, 0x9b3fb8, 8), (const, 0x21e, 4)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (const, 0x21e, 4) | inferred |
| 475 | 0x3fa780 | (ram, 0x9b4048, 8) = indirect((ram, 0x9b4048, 8), (const, 0x21e, 4)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (const, 0x21e, 4) | inferred |
| 476 | 0x3fa780 | (ram, 0x9b40c0, 8) = indirect((ram, 0x9b40c0, 8), (const, 0x21e, 4)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (const, 0x21e, 4) | inferred |
| 477 | 0x3fa780 | (ram, 0x9b40c8, 8) = indirect((ram, 0x9b40c8, 8), (const, 0x21e, 4)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (const, 0x21e, 4) | inferred |
| 478 | 0x3fa780 | (ram, 0x9b40d0, 8) = indirect((ram, 0x9b40d0, 8), (const, 0x21e, 4)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (const, 0x21e, 4) | inferred |
| 479 | 0x3fa780 | (ram, 0x9b40d8, 8) = indirect((ram, 0x9b40d8, 8), (const, 0x21e, 4)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (const, 0x21e, 4) | inferred |
| 480 | 0x3fa780 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x21e, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x21e, 4) | inferred |
| 481 | 0x3fa780 | (ram, 0x9b40f0, 8) = indirect((ram, 0x9b40f0, 8), (const, 0x21e, 4)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (const, 0x21e, 4) | inferred |
| 482 | 0x3fa780 | (ram, 0x9b40f8, 8) = indirect((ram, 0x9b40f8, 8), (const, 0x21e, 4)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (const, 0x21e, 4) | inferred |
| 483 | 0x3fa780 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x21e, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x21e, 4) | inferred |
| 484 | 0x3fa780 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x21e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x21e, 4) | inferred |
| 485 | 0x3fa780 | (unique, 0x10000371, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x10000371, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 486 | 0x3fa780 | (unique, 0x10000667, 8) = cast((unique, 0x10000371, 8)) | (unique, 0x10000667, 8) | (unique, 0x10000371, 8) | inferred |
| 487 | 0x3fa784 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 488 | 0x3fa784 | if ((unique, 0x31500, 1)) goto (ram, 0x3fa868, 1) |  | (ram, 0x3fa868, 1), (unique, 0x31500, 1) | inferred |
| 489 | 0x3fa78c | (ram, 0x9b3fb8, 8) = phi((ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8)) | (ram, 0x9b3fb8, 8) | (ram, 0x9b3fb8, 8), (ram, 0x9b3fb8, 8) | inferred |
| 490 | 0x3fa78c | (ram, 0x9b4048, 8) = phi((ram, 0x9b4048, 8), (ram, 0x9b4048, 8)) | (ram, 0x9b4048, 8) | (ram, 0x9b4048, 8), (ram, 0x9b4048, 8) | inferred |
| 491 | 0x3fa78c | (ram, 0x9b40c0, 8) = phi((ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8)) | (ram, 0x9b40c0, 8) | (ram, 0x9b40c0, 8), (ram, 0x9b40c0, 8) | inferred |
| 492 | 0x3fa78c | (ram, 0x9b40c8, 8) = phi((ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8)) | (ram, 0x9b40c8, 8) | (ram, 0x9b40c8, 8), (ram, 0x9b40c8, 8) | inferred |
| 493 | 0x3fa78c | (ram, 0x9b40d0, 8) = phi((ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8)) | (ram, 0x9b40d0, 8) | (ram, 0x9b40d0, 8), (ram, 0x9b40d0, 8) | inferred |
| 494 | 0x3fa78c | (ram, 0x9b40d8, 8) = phi((ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8)) | (ram, 0x9b40d8, 8) | (ram, 0x9b40d8, 8), (ram, 0x9b40d8, 8) | inferred |
| 495 | 0x3fa78c | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 496 | 0x3fa78c | (ram, 0x9b40f0, 8) = phi((ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8)) | (ram, 0x9b40f0, 8) | (ram, 0x9b40f0, 8), (ram, 0x9b40f0, 8) | inferred |
| 497 | 0x3fa78c | (ram, 0x9b40f8, 8) = phi((ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8)) | (ram, 0x9b40f8, 8) | (ram, 0x9b40f8, 8), (ram, 0x9b40f8, 8) | inferred |
| 498 | 0x3fa78c | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 499 | 0x3fa78c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 141 | **Edges:** 219

```mermaid
flowchart TD
    BB0["Block 0\n0x3fa4ac\n0x3fa4c8"]
    BB1["Block 1\n0x3fa5e4\n0x3fa634"]
    BB2["Block 2\n0x3fa5f4\n0x3fa614"]
    BB3["Block 3\n0x3fab80\n0x3fabb8"]
    BB4["Block 4\n0x3fab74\n0x3fabb8"]
    BB5["Block 5\n0x3fab68\n0x3fabb8"]
    BB6["Block 6\n0x3fab5c\n0x3fabb8"]
    BB7["Block 7\n0x3fa618\n0x3fabb8"]
    BB8["Block 8\n0x3faa58\n0x3faa58"]
    BB9["Block 9\n0x3faa5c\n0x3faa68"]
    BB10["Block 10\n0x3faa6c\n0x3faa78"]
    BB11["Block 11\n0x3faa7c\n0x3faa80"]
    BB12["Block 12\n0x3faa84\n0x3faa8c"]
    BB13["Block 13\n0x3faa90\n0x3faa90"]
    BB14["Block 14\n0x3faa94\n0x3faa9c"]
    BB15["Block 15\n0x3faa9c\n0x3faa9c"]
    BB16["Block 16\n0x3faa9c\n0x3faaa0"]
    BB17["Block 17\n0x3faaa4\n0x3faab4"]
    BB18["Block 18\n0x3faab8\n0x3faad8"]
    BB19["Block 19\n0x3faadc\n0x3faae8"]
    BB20["Block 20\n0x3faaec\n0x3faaec"]
    BB21["Block 21\n0x3faaf0\n0x3fab10"]
    BB22["Block 22\n0x3fab14\n0x3fab38"]
    BB23["Block 23\n0x3fab3c\n0x3fab40"]
    BB24["Block 24\n0x3fab44\n0x3fab50"]
    BB25["Block 25\n0x3fa954\n0x3fa95c"]
    BB26["Block 26\n0x3fa960\n0x3fa980"]
    BB27["Block 27\n0x3fa984\n0x3fa9a4"]
    BB28["Block 28\n0x3fa9a8\n0x3fa9ac"]
    BB29["Block 29\n0x3fa9b0\n0x3fa9bc"]
    BB30["Block 30\n0x3fa9c0\n0x3fa9c0"]
    BB31["Block 31\n0x3fabbc\n0x3fabbc"]
    BB32["Block 32\n0x3fa9c4\n0x3fa9d0"]
    BB33["Block 33\n0x3fa9d4\n0x3fa9e0"]
    BB34["Block 34\n0x3fa9e4\n0x3fa9e8"]
    BB35["Block 35\n0x3fa9ec\n0x3fa9f4"]
    BB36["Block 36\n0x3fa9f8\n0x3fa9f8"]
    BB37["Block 37\n0x3fa9fc\n0x3faa04"]
    BB38["Block 38\n0x3faa04\n0x3faa04"]
    BB39["Block 39\n0x3faa04\n0x3faa08"]
    BB40["Block 40\n0x3faa0c\n0x3faa1c"]
    BB41["Block 41\n0x3faa20\n0x3faa40"]
    BB42["Block 42\n0x3faa44\n0x3faa50"]
    BB43["Block 43\n0x3fabc0\n0x3fabdc"]
    BB44["Block 44\n0x3fabdc\n0x3fabdc"]
    BB45["Block 45\n0x3fabdc\n0x3fabec"]
    BB46["Block 46\n0x3fabf0\n0x3fabf8"]
    BB47["Block 47\n0x3fabfc\n0x3fac00"]
    BB48["Block 48\n0x3fac04\n0x3fac04"]
    BB49["Block 49\n0x3faba8\n0x3fac28"]
    BB50["Block 50\n0x3fac08\n0x3fac14"]
    BB51["Block 51\n0x3fa8a8\n0x3fa8a8"]
    BB52["Block 52\n0x3fa8ac\n0x3fa8b8"]
    BB53["Block 53\n0x3fa8bc\n0x3fa8c8"]
    BB54["Block 54\n0x3fa8cc\n0x3fa8d0"]
    BB55["Block 55\n0x3fa8d4\n0x3fa8dc"]
    BB56["Block 56\n0x3fa8e0\n0x3fa8e0"]
    BB57["Block 57\n0x3fa8e4\n0x3fa8ec"]
    BB58["Block 58\n0x3fa8ec\n0x3fa8ec"]
    BB59["Block 59\n0x3fa8ec\n0x3fa8f0"]
    BB60["Block 60\n0x3fa8f4\n0x3fa904"]
    BB61["Block 61\n0x3fa908\n0x3fa928"]
    BB62["Block 62\n0x3fa92c\n0x3fa938"]
    BB63["Block 63\n0x3fa93c\n0x3fa93c"]
    BB64["Block 64\n0x3fa940\n0x3fabb8"]
    BB65["Block 65\n0x3faba0\n0x3fabb8"]
    BB66["Block 66\n0x3fa638\n0x3fabb8"]
    BB67["Block 67\n0x3fa4cc\n0x3fa4cc"]
    BB68["Block 68\n0x3fa644\n0x3fabb8"]
    BB69["Block 69\n0x3fa4d0\n0x3fa4d4"]
    BB70["Block 70\n0x3fa650\n0x3fa650"]
    BB71["Block 71\n0x3fa654\n0x3fa660"]
    BB72["Block 72\n0x3fa664\n0x3fa670"]
    BB73["Block 73\n0x3fa674\n0x3fa678"]
    BB74["Block 74\n0x3fa67c\n0x3fa684"]
    BB75["Block 75\n0x3fa688\n0x3fa688"]
    BB76["Block 76\n0x3fa68c\n0x3fa694"]
    BB77["Block 77\n0x3fa694\n0x3fa694"]
    BB78["Block 78\n0x3fa694\n0x3fa698"]
    BB79["Block 79\n0x3fa69c\n0x3fa6ac"]
    BB80["Block 80\n0x3fa6b0\n0x3fa6d0"]
    BB81["Block 81\n0x3fa6d4\n0x3fa6e0"]
    BB82["Block 82\n0x3fa6e4\n0x3fa6e4"]
    BB83["Block 83\n0x3fa6e8\n0x3fa6f0"]
    BB84["Block 84\n0x3fa78c\n0x3fa7ac"]
    BB85["Block 85\n0x3fa7b0\n0x3fa7d4"]
    BB86["Block 86\n0x3fa7d8\n0x3fa7dc"]
    BB87["Block 87\n0x3fa7e0\n0x3fa7ec"]
    BB88["Block 88\n0x3fab50\n0x3fab50"]
    BB89["Block 89\n0x3faba8\n0x3fabb8"]
    BB90["Block 90\n0x3fa4d8\n0x3fa4dc"]
    BB91["Block 91\n0x3fa4e0\n0x3fa4e8"]
    BB92["Block 92\n0x3fa4ec\n0x3fa50c"]
    BB93["Block 93\n0x3fa510\n0x3fa530"]
    BB94["Block 94\n0x3fa534\n0x3fa538"]
    BB95["Block 95\n0x3fa53c\n0x3fa548"]
    BB96["Block 96\n0x3fa54c\n0x3fa54c"]
    BB97["Block 97\n0x3fa7f8\n0x3fa7f8"]
    BB98["Block 98\n0x3fa550\n0x3fa55c"]
    BB99["Block 99\n0x3fa560\n0x3fa56c"]
    BB100["Block 100\n0x3fa570\n0x3fa574"]
    BB101["Block 101\n0x3fa578\n0x3fa580"]
    BB102["Block 102\n0x3fa584\n0x3fa584"]
    BB103["Block 103\n0x3fa588\n0x3fa590"]
    BB104["Block 104\n0x3fa590\n0x3fa590"]
    BB105["Block 105\n0x3fa590\n0x3fa594"]
    BB106["Block 106\n0x3fa598\n0x3fa5a8"]
    BB107["Block 107\n0x3fa5ac\n0x3fa5cc"]
    BB108["Block 108\n0x3fa5d0\n0x3fa5dc"]
    BB109["Block 109\n0x3fa7fc\n0x3fa818"]
    BB110["Block 110\n0x3fa818\n0x3fa818"]
    BB111["Block 111\n0x3fa818\n0x3fa828"]
    BB112["Block 112\n0x3fa82c\n0x3fa82c"]
    BB113["Block 113\n0x3faba8\n0x3fabb8"]
    BB114["Block 114\n0x3fa834\n0x3fa83c"]
    BB115["Block 115\n0x3fa840\n0x3fa844"]
    BB116["Block 116\n0x3fa848\n0x3fa848"]
    BB117["Block 117\n0x3fab8c\n0x3fabb8"]
    BB118["Block 118\n0x3fa84c\n0x3fa854"]
    BB119["Block 119\n0x3fa85c\n0x3fabb8"]
    BB120["Block 120\n0x3fa6f4\n0x3fa6f4"]
    BB121["Block 121\n0x3fa864\n0x3fa864"]
    BB122["Block 122\n0x3fa6f8\n0x3fa704"]
    BB123["Block 123\n0x3fac2c\n0x3fac48"]
    BB124["Block 124\n0x3fa708\n0x3fa714"]
    BB125["Block 125\n0x3fa718\n0x3fa71c"]
    BB126["Block 126\n0x3fa720\n0x3fa728"]
    BB127["Block 127\n0x3fa72c\n0x3fa72c"]
    BB128["Block 128\n0x3fa730\n0x3fa738"]
    BB129["Block 129\n0x3fa738\n0x3fa738"]
    BB130["Block 130\n0x3fa738\n0x3fa73c"]
    BB131["Block 131\n0x3fa740\n0x3fa750"]
    BB132["Block 132\n0x3fa754\n0x3fa774"]
    BB133["Block 133\n0x3fa778\n0x3fa784"]
    BB134["Block 134\n0x3fac4c\n0x3fac68"]
    BB135["Block 135\n0x3fa868\n0x3fa870"]
    BB136["Block 136\n0x3fa874\n0x3fa878"]
    BB137["Block 137\n0x3fa87c\n0x3fa87c"]
    BB138["Block 138\n0x3fa898\n0x3fa8a4"]
    BB139["Block 139\n0x3fa880\n0x3fa894"]
    BB140["Block 140\n0x3faba8\n0x3fabb8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB67
    BB1 -->|"switch case"| BB66
    BB1 -->|"switch case"| BB51
    BB1 -->|"switch case"| BB120
    BB1 -->|"switch case"| BB25
    BB1 -->|"switch case"| BB8
    BB1 -->|"switch case"| BB2
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB120
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB123
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB11
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB14
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB134
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB83
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB123
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB88
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB123
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB134
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB43
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB123
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB34
    BB36 -->|"branch false"| BB42
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB37
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB134
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB112
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB140
    BB50 -->|"fallthrough"| BB119
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB65
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB123
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB56
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB54
    BB56 -->|"branch false"| BB62
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB57
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB134
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB69 -->|"branch false"| BB90
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB84
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB123
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB75
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB73
    BB75 -->|"branch false"| BB81
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB76
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB134
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB119
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB123
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB134
    BB88 -->|"branch true"| BB140
    BB90 -->|"branch false"| BB120
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB96
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB123
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB96
    BB95 -->|"branch true"| BB134
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB109
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB123
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB101
    BB100 -->|"branch true"| BB102
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB100
    BB102 -->|"branch false"| BB108
    BB102 -->|"branch true"| BB103
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB105
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"branch false"| BB106
    BB105 -->|"branch true"| BB103
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB134
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB111
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"branch false"| BB112
    BB111 -->|"branch true"| BB114
    BB112 -->|"branch false"| BB119
    BB112 -->|"branch true"| BB140
    BB114 -->|"branch false"| BB116
    BB114 -->|"branch true"| BB115
    BB115 -->|"fallthrough"| BB116
    BB116 -->|"branch false"| BB118
    BB116 -->|"branch true"| BB117
    BB118 -->|"fallthrough"| BB119
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB121
    BB121 -->|"fallthrough"| BB135
    BB122 -->|"branch false"| BB124
    BB122 -->|"branch true"| BB123
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"branch false"| BB126
    BB125 -->|"branch true"| BB127
    BB126 -->|"branch false"| BB127
    BB126 -->|"branch true"| BB125
    BB127 -->|"branch false"| BB133
    BB127 -->|"branch true"| BB128
    BB128 -->|"branch false"| BB130
    BB128 -->|"branch true"| BB130
    BB129 -->|"fallthrough"| BB130
    BB130 -->|"branch false"| BB131
    BB130 -->|"branch true"| BB128
    BB131 -->|"branch false"| BB133
    BB131 -->|"branch true"| BB132
    BB132 -->|"fallthrough"| BB133
    BB133 -->|"branch false"| BB135
    BB133 -->|"branch true"| BB134
    BB135 -->|"branch false"| BB137
    BB135 -->|"branch true"| BB136
    BB136 -->|"fallthrough"| BB137
    BB137 -->|"branch false"| BB139
    BB137 -->|"branch true"| BB138
    BB138 -->|"fallthrough"| BB140
    BB139 -->|"fallthrough"| BB140
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3fa4ac | 0x3fa4c8 | 0 | 2 |
| 1 | 0x3fa5e4 | 0x3fa634 | 1 | 6 |
| 2 | 0x3fa5f4 | 0x3fa614 | 1 | 6 |
| 3 | 0x3fab80 | 0x3fabb8 | 1 | 0 |
| 4 | 0x3fab74 | 0x3fabb8 | 1 | 0 |
| 5 | 0x3fab68 | 0x3fabb8 | 1 | 0 |
| 6 | 0x3fab5c | 0x3fabb8 | 1 | 0 |
| 7 | 0x3fa618 | 0x3fabb8 | 1 | 0 |
| 8 | 0x3faa58 | 0x3faa58 | 1 | 2 |
| 9 | 0x3faa5c | 0x3faa68 | 1 | 2 |
| 10 | 0x3faa6c | 0x3faa78 | 1 | 1 |
| 11 | 0x3faa7c | 0x3faa80 | 2 | 2 |
| 12 | 0x3faa84 | 0x3faa8c | 1 | 2 |
| 13 | 0x3faa90 | 0x3faa90 | 2 | 2 |
| 14 | 0x3faa94 | 0x3faa9c | 2 | 2 |
| 15 | 0x3faa9c | 0x3faa9c | 1 | 1 |
| 16 | 0x3faa9c | 0x3faaa0 | 2 | 2 |
| 17 | 0x3faaa4 | 0x3faab4 | 1 | 2 |
| 18 | 0x3faab8 | 0x3faad8 | 1 | 1 |
| 19 | 0x3faadc | 0x3faae8 | 3 | 2 |
| 20 | 0x3faaec | 0x3faaec | 1 | 2 |
| 21 | 0x3faaf0 | 0x3fab10 | 2 | 2 |
| 22 | 0x3fab14 | 0x3fab38 | 1 | 2 |
| 23 | 0x3fab3c | 0x3fab40 | 1 | 1 |
| 24 | 0x3fab44 | 0x3fab50 | 2 | 1 |
| 25 | 0x3fa954 | 0x3fa95c | 1 | 2 |
| 26 | 0x3fa960 | 0x3fa980 | 1 | 2 |
| 27 | 0x3fa984 | 0x3fa9a4 | 1 | 2 |
| 28 | 0x3fa9a8 | 0x3fa9ac | 1 | 1 |
| 29 | 0x3fa9b0 | 0x3fa9bc | 2 | 2 |
| 30 | 0x3fa9c0 | 0x3fa9c0 | 2 | 2 |
| 31 | 0x3fabbc | 0x3fabbc | 1 | 1 |
| 32 | 0x3fa9c4 | 0x3fa9d0 | 1 | 2 |
| 33 | 0x3fa9d4 | 0x3fa9e0 | 1 | 1 |
| 34 | 0x3fa9e4 | 0x3fa9e8 | 2 | 2 |
| 35 | 0x3fa9ec | 0x3fa9f4 | 1 | 2 |
| 36 | 0x3fa9f8 | 0x3fa9f8 | 2 | 2 |
| 37 | 0x3fa9fc | 0x3faa04 | 2 | 2 |
| 38 | 0x3faa04 | 0x3faa04 | 1 | 1 |
| 39 | 0x3faa04 | 0x3faa08 | 2 | 2 |
| 40 | 0x3faa0c | 0x3faa1c | 1 | 2 |
| 41 | 0x3faa20 | 0x3faa40 | 1 | 1 |
| 42 | 0x3faa44 | 0x3faa50 | 3 | 2 |
| 43 | 0x3fabc0 | 0x3fabdc | 2 | 2 |
| 44 | 0x3fabdc | 0x3fabdc | 1 | 1 |
| 45 | 0x3fabdc | 0x3fabec | 2 | 2 |
| 46 | 0x3fabf0 | 0x3fabf8 | 1 | 2 |
| 47 | 0x3fabfc | 0x3fac00 | 1 | 1 |
| 48 | 0x3fac04 | 0x3fac04 | 2 | 2 |
| 49 | 0x3faba8 | 0x3fac28 | 1 | 0 |
| 50 | 0x3fac08 | 0x3fac14 | 1 | 1 |
| 51 | 0x3fa8a8 | 0x3fa8a8 | 1 | 2 |
| 52 | 0x3fa8ac | 0x3fa8b8 | 1 | 2 |
| 53 | 0x3fa8bc | 0x3fa8c8 | 1 | 1 |
| 54 | 0x3fa8cc | 0x3fa8d0 | 2 | 2 |
| 55 | 0x3fa8d4 | 0x3fa8dc | 1 | 2 |
| 56 | 0x3fa8e0 | 0x3fa8e0 | 2 | 2 |
| 57 | 0x3fa8e4 | 0x3fa8ec | 2 | 2 |
| 58 | 0x3fa8ec | 0x3fa8ec | 1 | 1 |
| 59 | 0x3fa8ec | 0x3fa8f0 | 2 | 2 |
| 60 | 0x3fa8f4 | 0x3fa904 | 1 | 2 |
| 61 | 0x3fa908 | 0x3fa928 | 1 | 1 |
| 62 | 0x3fa92c | 0x3fa938 | 3 | 2 |
| 63 | 0x3fa93c | 0x3fa93c | 1 | 2 |
| 64 | 0x3fa940 | 0x3fabb8 | 1 | 0 |
| 65 | 0x3faba0 | 0x3fabb8 | 2 | 0 |
| 66 | 0x3fa638 | 0x3fabb8 | 1 | 0 |
| 67 | 0x3fa4cc | 0x3fa4cc | 1 | 2 |
| 68 | 0x3fa644 | 0x3fabb8 | 1 | 0 |
| 69 | 0x3fa4d0 | 0x3fa4d4 | 1 | 2 |
| 70 | 0x3fa650 | 0x3fa650 | 1 | 2 |
| 71 | 0x3fa654 | 0x3fa660 | 1 | 2 |
| 72 | 0x3fa664 | 0x3fa670 | 1 | 1 |
| 73 | 0x3fa674 | 0x3fa678 | 2 | 2 |
| 74 | 0x3fa67c | 0x3fa684 | 1 | 2 |
| 75 | 0x3fa688 | 0x3fa688 | 2 | 2 |
| 76 | 0x3fa68c | 0x3fa694 | 2 | 2 |
| 77 | 0x3fa694 | 0x3fa694 | 1 | 1 |
| 78 | 0x3fa694 | 0x3fa698 | 2 | 2 |
| 79 | 0x3fa69c | 0x3fa6ac | 1 | 2 |
| 80 | 0x3fa6b0 | 0x3fa6d0 | 1 | 1 |
| 81 | 0x3fa6d4 | 0x3fa6e0 | 3 | 2 |
| 82 | 0x3fa6e4 | 0x3fa6e4 | 1 | 2 |
| 83 | 0x3fa6e8 | 0x3fa6f0 | 2 | 1 |
| 84 | 0x3fa78c | 0x3fa7ac | 2 | 2 |
| 85 | 0x3fa7b0 | 0x3fa7d4 | 1 | 2 |
| 86 | 0x3fa7d8 | 0x3fa7dc | 1 | 1 |
| 87 | 0x3fa7e0 | 0x3fa7ec | 2 | 1 |
| 88 | 0x3fab50 | 0x3fab50 | 2 | 2 |
| 89 | 0x3faba8 | 0x3fabb8 | 1 | 0 |
| 90 | 0x3fa4d8 | 0x3fa4dc | 1 | 2 |
| 91 | 0x3fa4e0 | 0x3fa4e8 | 1 | 2 |
| 92 | 0x3fa4ec | 0x3fa50c | 1 | 2 |
| 93 | 0x3fa510 | 0x3fa530 | 1 | 2 |
| 94 | 0x3fa534 | 0x3fa538 | 1 | 1 |
| 95 | 0x3fa53c | 0x3fa548 | 2 | 2 |
| 96 | 0x3fa54c | 0x3fa54c | 2 | 2 |
| 97 | 0x3fa7f8 | 0x3fa7f8 | 1 | 1 |
| 98 | 0x3fa550 | 0x3fa55c | 1 | 2 |
| 99 | 0x3fa560 | 0x3fa56c | 1 | 1 |
| 100 | 0x3fa570 | 0x3fa574 | 2 | 2 |
| 101 | 0x3fa578 | 0x3fa580 | 1 | 2 |
| 102 | 0x3fa584 | 0x3fa584 | 2 | 2 |
| 103 | 0x3fa588 | 0x3fa590 | 2 | 2 |
| 104 | 0x3fa590 | 0x3fa590 | 1 | 1 |
| 105 | 0x3fa590 | 0x3fa594 | 2 | 2 |
| 106 | 0x3fa598 | 0x3fa5a8 | 1 | 2 |
| 107 | 0x3fa5ac | 0x3fa5cc | 1 | 1 |
| 108 | 0x3fa5d0 | 0x3fa5dc | 3 | 2 |
| 109 | 0x3fa7fc | 0x3fa818 | 2 | 2 |
| 110 | 0x3fa818 | 0x3fa818 | 1 | 1 |
| 111 | 0x3fa818 | 0x3fa828 | 2 | 2 |
| 112 | 0x3fa82c | 0x3fa82c | 2 | 2 |
| 113 | 0x3faba8 | 0x3fabb8 | 1 | 0 |
| 114 | 0x3fa834 | 0x3fa83c | 1 | 2 |
| 115 | 0x3fa840 | 0x3fa844 | 1 | 1 |
| 116 | 0x3fa848 | 0x3fa848 | 2 | 2 |
| 117 | 0x3fab8c | 0x3fabb8 | 1 | 0 |
| 118 | 0x3fa84c | 0x3fa854 | 1 | 1 |
| 119 | 0x3fa85c | 0x3fabb8 | 4 | 0 |
| 120 | 0x3fa6f4 | 0x3fa6f4 | 3 | 2 |
| 121 | 0x3fa864 | 0x3fa864 | 1 | 1 |
| 122 | 0x3fa6f8 | 0x3fa704 | 1 | 2 |
| 123 | 0x3fac2c | 0x3fac48 | 10 | 0 |
| 124 | 0x3fa708 | 0x3fa714 | 1 | 1 |
| 125 | 0x3fa718 | 0x3fa71c | 2 | 2 |
| 126 | 0x3fa720 | 0x3fa728 | 1 | 2 |
| 127 | 0x3fa72c | 0x3fa72c | 2 | 2 |
| 128 | 0x3fa730 | 0x3fa738 | 2 | 2 |
| 129 | 0x3fa738 | 0x3fa738 | 1 | 1 |
| 130 | 0x3fa738 | 0x3fa73c | 2 | 2 |
| 131 | 0x3fa740 | 0x3fa750 | 1 | 2 |
| 132 | 0x3fa754 | 0x3fa774 | 1 | 1 |
| 133 | 0x3fa778 | 0x3fa784 | 3 | 2 |
| 134 | 0x3fac4c | 0x3fac68 | 9 | 0 |
| 135 | 0x3fa868 | 0x3fa870 | 2 | 2 |
| 136 | 0x3fa874 | 0x3fa878 | 1 | 1 |
| 137 | 0x3fa87c | 0x3fa87c | 2 | 2 |
| 138 | 0x3fa898 | 0x3fa8a4 | 1 | 1 |
| 139 | 0x3fa880 | 0x3fa894 | 1 | 1 |
| 140 | 0x3faba8 | 0x3fabb8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 133 | **Edges:** 218

```mermaid
flowchart TD
    BB0["Block 0\n0x3fa4ac\n0x3fa4cb"]
    BB1["Block 1\n0x3fa4cc\n0x3fa4cf"]
    BB2["Block 2\n0x3fa4d0\n0x3fa4d7"]
    BB3["Block 3\n0x3fa4d8\n0x3fa4df"]
    BB4["Block 4\n0x3fa4e0\n0x3fa4eb"]
    BB5["Block 5\n0x3fa4ec\n0x3fa50f"]
    BB6["Block 6\n0x3fa510\n0x3fa533"]
    BB7["Block 7\n0x3fa534\n0x3fa53b"]
    BB8["Block 8\n0x3fa53c\n0x3fa54b"]
    BB9["Block 9\n0x3fa54c\n0x3fa54f"]
    BB10["Block 10\n0x3fa550\n0x3fa55f"]
    BB11["Block 11\n0x3fa560\n0x3fa56f"]
    BB12["Block 12\n0x3fa570\n0x3fa577"]
    BB13["Block 13\n0x3fa578\n0x3fa583"]
    BB14["Block 14\n0x3fa584\n0x3fa587"]
    BB15["Block 15\n0x3fa588\n0x3fa597"]
    BB16["Block 16\n0x3fa598\n0x3fa5ab"]
    BB17["Block 17\n0x3fa5ac\n0x3fa5cf"]
    BB18["Block 18\n0x3fa5d0\n0x3fa5df"]
    BB19["Block 19\n0x3fa5e0\n0x3fa5e3"]
    BB20["Block 20\n0x3fa5e4\n0x3fa5f3"]
    BB21["Block 21\n0x3fa5f4\n0x3fa603"]
    BB22["Block 22\n0x3fa604\n0x3fa613"]
    BB23["Block 23\n0x3fa614\n0x3fa617"]
    BB24["Block 24\n0x3fa618\n0x3fa623"]
    BB25["Block 25\n0x3fa624\n0x3fa633"]
    BB26["Block 26\n0x3fa634\n0x3fa637"]
    BB27["Block 27\n0x3fa638\n0x3fa643"]
    BB28["Block 28\n0x3fa644\n0x3fa64f"]
    BB29["Block 29\n0x3fa650\n0x3fa653"]
    BB30["Block 30\n0x3fa654\n0x3fa663"]
    BB31["Block 31\n0x3fa664\n0x3fa673"]
    BB32["Block 32\n0x3fa674\n0x3fa67b"]
    BB33["Block 33\n0x3fa67c\n0x3fa687"]
    BB34["Block 34\n0x3fa688\n0x3fa68b"]
    BB35["Block 35\n0x3fa68c\n0x3fa69b"]
    BB36["Block 36\n0x3fa69c\n0x3fa6af"]
    BB37["Block 37\n0x3fa6b0\n0x3fa6d3"]
    BB38["Block 38\n0x3fa6d4\n0x3fa6e3"]
    BB39["Block 39\n0x3fa6e4\n0x3fa6e7"]
    BB40["Block 40\n0x3fa6e8\n0x3fa6f3"]
    BB41["Block 41\n0x3fa6f4\n0x3fa6f7"]
    BB42["Block 42\n0x3fa6f8\n0x3fa707"]
    BB43["Block 43\n0x3fa708\n0x3fa717"]
    BB44["Block 44\n0x3fa718\n0x3fa71f"]
    BB45["Block 45\n0x3fa720\n0x3fa72b"]
    BB46["Block 46\n0x3fa72c\n0x3fa72f"]
    BB47["Block 47\n0x3fa730\n0x3fa73f"]
    BB48["Block 48\n0x3fa740\n0x3fa753"]
    BB49["Block 49\n0x3fa754\n0x3fa777"]
    BB50["Block 50\n0x3fa778\n0x3fa787"]
    BB51["Block 51\n0x3fa788\n0x3fa78b"]
    BB52["Block 52\n0x3fa78c\n0x3fa7af"]
    BB53["Block 53\n0x3fa7b0\n0x3fa7d7"]
    BB54["Block 54\n0x3fa7d8\n0x3fa7df"]
    BB55["Block 55\n0x3fa7e0\n0x3fa7ef"]
    BB56["Block 56\n0x3fa7f0\n0x3fa7f7"]
    BB57["Block 57\n0x3fa7f8\n0x3fa7fb"]
    BB58["Block 58\n0x3fa7fc\n0x3fa82b"]
    BB59["Block 59\n0x3fa82c\n0x3fa82f"]
    BB60["Block 60\n0x3fa830\n0x3fa833"]
    BB61["Block 61\n0x3fa834\n0x3fa83f"]
    BB62["Block 62\n0x3fa840\n0x3fa847"]
    BB63["Block 63\n0x3fa848\n0x3fa84b"]
    BB64["Block 64\n0x3fa84c\n0x3fa857"]
    BB65["Block 65\n0x3fa858\n0x3fa85b"]
    BB66["Block 66\n0x3fa85c\n0x3fa863"]
    BB67["Block 67\n0x3fa864\n0x3fa867"]
    BB68["Block 68\n0x3fa868\n0x3fa873"]
    BB69["Block 69\n0x3fa874\n0x3fa87b"]
    BB70["Block 70\n0x3fa87c\n0x3fa87f"]
    BB71["Block 71\n0x3fa880\n0x3fa897"]
    BB72["Block 72\n0x3fa898\n0x3fa8a7"]
    BB73["Block 73\n0x3fa8a8\n0x3fa8ab"]
    BB74["Block 74\n0x3fa8ac\n0x3fa8bb"]
    BB75["Block 75\n0x3fa8bc\n0x3fa8cb"]
    BB76["Block 76\n0x3fa8cc\n0x3fa8d3"]
    BB77["Block 77\n0x3fa8d4\n0x3fa8df"]
    BB78["Block 78\n0x3fa8e0\n0x3fa8e3"]
    BB79["Block 79\n0x3fa8e4\n0x3fa8f3"]
    BB80["Block 80\n0x3fa8f4\n0x3fa907"]
    BB81["Block 81\n0x3fa908\n0x3fa92b"]
    BB82["Block 82\n0x3fa92c\n0x3fa93b"]
    BB83["Block 83\n0x3fa93c\n0x3fa93f"]
    BB84["Block 84\n0x3fa940\n0x3fa953"]
    BB85["Block 85\n0x3fa954\n0x3fa95f"]
    BB86["Block 86\n0x3fa960\n0x3fa983"]
    BB87["Block 87\n0x3fa984\n0x3fa9a7"]
    BB88["Block 88\n0x3fa9a8\n0x3fa9af"]
    BB89["Block 89\n0x3fa9b0\n0x3fa9bf"]
    BB90["Block 90\n0x3fa9c0\n0x3fa9c3"]
    BB91["Block 91\n0x3fa9c4\n0x3fa9d3"]
    BB92["Block 92\n0x3fa9d4\n0x3fa9e3"]
    BB93["Block 93\n0x3fa9e4\n0x3fa9eb"]
    BB94["Block 94\n0x3fa9ec\n0x3fa9f7"]
    BB95["Block 95\n0x3fa9f8\n0x3fa9fb"]
    BB96["Block 96\n0x3fa9fc\n0x3faa0b"]
    BB97["Block 97\n0x3faa0c\n0x3faa1f"]
    BB98["Block 98\n0x3faa20\n0x3faa43"]
    BB99["Block 99\n0x3faa44\n0x3faa53"]
    BB100["Block 100\n0x3faa54\n0x3faa57"]
    BB101["Block 101\n0x3faa58\n0x3faa5b"]
    BB102["Block 102\n0x3faa5c\n0x3faa6b"]
    BB103["Block 103\n0x3faa6c\n0x3faa7b"]
    BB104["Block 104\n0x3faa7c\n0x3faa83"]
    BB105["Block 105\n0x3faa84\n0x3faa8f"]
    BB106["Block 106\n0x3faa90\n0x3faa93"]
    BB107["Block 107\n0x3faa94\n0x3faaa3"]
    BB108["Block 108\n0x3faaa4\n0x3faab7"]
    BB109["Block 109\n0x3faab8\n0x3faadb"]
    BB110["Block 110\n0x3faadc\n0x3faaeb"]
    BB111["Block 111\n0x3faaec\n0x3faaef"]
    BB112["Block 112\n0x3faaf0\n0x3fab13"]
    BB113["Block 113\n0x3fab14\n0x3fab3b"]
    BB114["Block 114\n0x3fab3c\n0x3fab43"]
    BB115["Block 115\n0x3fab44\n0x3fab53"]
    BB116["Block 116\n0x3fab54\n0x3fab5b"]
    BB117["Block 117\n0x3fab5c\n0x3fab67"]
    BB118["Block 118\n0x3fab68\n0x3fab73"]
    BB119["Block 119\n0x3fab74\n0x3fab7f"]
    BB120["Block 120\n0x3fab80\n0x3fab8b"]
    BB121["Block 121\n0x3fab8c\n0x3fab9f"]
    BB122["Block 122\n0x3faba0\n0x3faba7"]
    BB123["Block 123\n0x3faba8\n0x3fabbb"]
    BB124["Block 124\n0x3fabbc\n0x3fabbf"]
    BB125["Block 125\n0x3fabc0\n0x3fabef"]
    BB126["Block 126\n0x3fabf0\n0x3fabfb"]
    BB127["Block 127\n0x3fabfc\n0x3fac03"]
    BB128["Block 128\n0x3fac04\n0x3fac07"]
    BB129["Block 129\n0x3fac08\n0x3fac17"]
    BB130["Block 130\n0x3fac18\n0x3fac2b"]
    BB131["Block 131\n0x3fac2c\n0x3fac4b"]
    BB132["Block 132\n0x3fac4c\n0x3fac6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB28
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB29
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB41
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB131
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB132
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB57
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB131
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB58
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB132
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB41
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"COMPUTED JUMP"| BB24
    BB23 -->|"COMPUTED JUMP"| BB117
    BB23 -->|"COMPUTED JUMP"| BB118
    BB23 -->|"COMPUTED JUMP"| BB119
    BB23 -->|"COMPUTED JUMP"| BB120
    BB24 -->|"UNCONDITIONAL JUMP"| BB123
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"COMPUTED JUMP"| BB27
    BB26 -->|"COMPUTED JUMP"| BB73
    BB26 -->|"COMPUTED JUMP"| BB41
    BB26 -->|"COMPUTED JUMP"| BB85
    BB26 -->|"COMPUTED JUMP"| BB101
    BB27 -->|"UNCONDITIONAL JUMP"| BB123
    BB28 -->|"UNCONDITIONAL JUMP"| BB123
    BB29 -->|"CONDITIONAL JUMP"| BB52
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB131
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB32
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB132
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB52
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB66
    BB41 -->|"CONDITIONAL JUMP"| BB67
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB131
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB44
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB50
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB68
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB132
    BB52 -->|"CONDITIONAL JUMP"| BB131
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB132
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB123
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB65
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB123
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB121
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB123
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB123
    BB72 -->|"UNCONDITIONAL JUMP"| BB123
    BB73 -->|"CONDITIONAL JUMP"| BB122
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB131
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB76
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB82
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB132
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB122
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB123
    BB85 -->|"CONDITIONAL JUMP"| BB90
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB131
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB132
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB124
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB131
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB95
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB93
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB99
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB99
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB125
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"UNCONDITIONAL JUMP"| BB132
    BB101 -->|"CONDITIONAL JUMP"| BB112
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB131
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB106
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB104
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB110
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB107
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB110
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB132
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"CONDITIONAL JUMP"| BB40
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB131
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB115
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB132
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"UNCONDITIONAL JUMP"| BB123
    BB117 -->|"UNCONDITIONAL JUMP"| BB123
    BB118 -->|"UNCONDITIONAL JUMP"| BB123
    BB119 -->|"UNCONDITIONAL JUMP"| BB123
    BB120 -->|"UNCONDITIONAL JUMP"| BB123
    BB121 -->|"UNCONDITIONAL JUMP"| BB123
    BB122 -->|"FALL THROUGH"| BB123
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB59
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"CONDITIONAL JUMP"| BB128
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"CONDITIONAL JUMP"| BB130
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"UNCONDITIONAL JUMP"| BB65
    BB130 -->|"UNCONDITIONAL JUMP"| BB123
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3fa4ac | 0x3fa4cb | 8 |
| 1 | 0x3fa4cc | 0x3fa4cf | 1 |
| 2 | 0x3fa4d0 | 0x3fa4d7 | 2 |
| 3 | 0x3fa4d8 | 0x3fa4df | 2 |
| 4 | 0x3fa4e0 | 0x3fa4eb | 3 |
| 5 | 0x3fa4ec | 0x3fa50f | 9 |
| 6 | 0x3fa510 | 0x3fa533 | 9 |
| 7 | 0x3fa534 | 0x3fa53b | 2 |
| 8 | 0x3fa53c | 0x3fa54b | 4 |
| 9 | 0x3fa54c | 0x3fa54f | 1 |
| 10 | 0x3fa550 | 0x3fa55f | 4 |
| 11 | 0x3fa560 | 0x3fa56f | 4 |
| 12 | 0x3fa570 | 0x3fa577 | 2 |
| 13 | 0x3fa578 | 0x3fa583 | 3 |
| 14 | 0x3fa584 | 0x3fa587 | 1 |
| 15 | 0x3fa588 | 0x3fa597 | 4 |
| 16 | 0x3fa598 | 0x3fa5ab | 5 |
| 17 | 0x3fa5ac | 0x3fa5cf | 9 |
| 18 | 0x3fa5d0 | 0x3fa5df | 4 |
| 19 | 0x3fa5e0 | 0x3fa5e3 | 1 |
| 20 | 0x3fa5e4 | 0x3fa5f3 | 4 |
| 21 | 0x3fa5f4 | 0x3fa603 | 4 |
| 22 | 0x3fa604 | 0x3fa613 | 4 |
| 23 | 0x3fa614 | 0x3fa617 | 1 |
| 24 | 0x3fa618 | 0x3fa623 | 3 |
| 25 | 0x3fa624 | 0x3fa633 | 4 |
| 26 | 0x3fa634 | 0x3fa637 | 1 |
| 27 | 0x3fa638 | 0x3fa643 | 3 |
| 28 | 0x3fa644 | 0x3fa64f | 3 |
| 29 | 0x3fa650 | 0x3fa653 | 1 |
| 30 | 0x3fa654 | 0x3fa663 | 4 |
| 31 | 0x3fa664 | 0x3fa673 | 4 |
| 32 | 0x3fa674 | 0x3fa67b | 2 |
| 33 | 0x3fa67c | 0x3fa687 | 3 |
| 34 | 0x3fa688 | 0x3fa68b | 1 |
| 35 | 0x3fa68c | 0x3fa69b | 4 |
| 36 | 0x3fa69c | 0x3fa6af | 5 |
| 37 | 0x3fa6b0 | 0x3fa6d3 | 9 |
| 38 | 0x3fa6d4 | 0x3fa6e3 | 4 |
| 39 | 0x3fa6e4 | 0x3fa6e7 | 1 |
| 40 | 0x3fa6e8 | 0x3fa6f3 | 3 |
| 41 | 0x3fa6f4 | 0x3fa6f7 | 1 |
| 42 | 0x3fa6f8 | 0x3fa707 | 4 |
| 43 | 0x3fa708 | 0x3fa717 | 4 |
| 44 | 0x3fa718 | 0x3fa71f | 2 |
| 45 | 0x3fa720 | 0x3fa72b | 3 |
| 46 | 0x3fa72c | 0x3fa72f | 1 |
| 47 | 0x3fa730 | 0x3fa73f | 4 |
| 48 | 0x3fa740 | 0x3fa753 | 5 |
| 49 | 0x3fa754 | 0x3fa777 | 9 |
| 50 | 0x3fa778 | 0x3fa787 | 4 |
| 51 | 0x3fa788 | 0x3fa78b | 1 |
| 52 | 0x3fa78c | 0x3fa7af | 9 |
| 53 | 0x3fa7b0 | 0x3fa7d7 | 10 |
| 54 | 0x3fa7d8 | 0x3fa7df | 2 |
| 55 | 0x3fa7e0 | 0x3fa7ef | 4 |
| 56 | 0x3fa7f0 | 0x3fa7f7 | 2 |
| 57 | 0x3fa7f8 | 0x3fa7fb | 1 |
| 58 | 0x3fa7fc | 0x3fa82b | 12 |
| 59 | 0x3fa82c | 0x3fa82f | 1 |
| 60 | 0x3fa830 | 0x3fa833 | 1 |
| 61 | 0x3fa834 | 0x3fa83f | 3 |
| 62 | 0x3fa840 | 0x3fa847 | 2 |
| 63 | 0x3fa848 | 0x3fa84b | 1 |
| 64 | 0x3fa84c | 0x3fa857 | 3 |
| 65 | 0x3fa858 | 0x3fa85b | 1 |
| 66 | 0x3fa85c | 0x3fa863 | 2 |
| 67 | 0x3fa864 | 0x3fa867 | 1 |
| 68 | 0x3fa868 | 0x3fa873 | 3 |
| 69 | 0x3fa874 | 0x3fa87b | 2 |
| 70 | 0x3fa87c | 0x3fa87f | 1 |
| 71 | 0x3fa880 | 0x3fa897 | 6 |
| 72 | 0x3fa898 | 0x3fa8a7 | 4 |
| 73 | 0x3fa8a8 | 0x3fa8ab | 1 |
| 74 | 0x3fa8ac | 0x3fa8bb | 4 |
| 75 | 0x3fa8bc | 0x3fa8cb | 4 |
| 76 | 0x3fa8cc | 0x3fa8d3 | 2 |
| 77 | 0x3fa8d4 | 0x3fa8df | 3 |
| 78 | 0x3fa8e0 | 0x3fa8e3 | 1 |
| 79 | 0x3fa8e4 | 0x3fa8f3 | 4 |
| 80 | 0x3fa8f4 | 0x3fa907 | 5 |
| 81 | 0x3fa908 | 0x3fa92b | 9 |
| 82 | 0x3fa92c | 0x3fa93b | 4 |
| 83 | 0x3fa93c | 0x3fa93f | 1 |
| 84 | 0x3fa940 | 0x3fa953 | 5 |
| 85 | 0x3fa954 | 0x3fa95f | 3 |
| 86 | 0x3fa960 | 0x3fa983 | 9 |
| 87 | 0x3fa984 | 0x3fa9a7 | 9 |
| 88 | 0x3fa9a8 | 0x3fa9af | 2 |
| 89 | 0x3fa9b0 | 0x3fa9bf | 4 |
| 90 | 0x3fa9c0 | 0x3fa9c3 | 1 |
| 91 | 0x3fa9c4 | 0x3fa9d3 | 4 |
| 92 | 0x3fa9d4 | 0x3fa9e3 | 4 |
| 93 | 0x3fa9e4 | 0x3fa9eb | 2 |
| 94 | 0x3fa9ec | 0x3fa9f7 | 3 |
| 95 | 0x3fa9f8 | 0x3fa9fb | 1 |
| 96 | 0x3fa9fc | 0x3faa0b | 4 |
| 97 | 0x3faa0c | 0x3faa1f | 5 |
| 98 | 0x3faa20 | 0x3faa43 | 9 |
| 99 | 0x3faa44 | 0x3faa53 | 4 |
| 100 | 0x3faa54 | 0x3faa57 | 1 |
| 101 | 0x3faa58 | 0x3faa5b | 1 |
| 102 | 0x3faa5c | 0x3faa6b | 4 |
| 103 | 0x3faa6c | 0x3faa7b | 4 |
| 104 | 0x3faa7c | 0x3faa83 | 2 |
| 105 | 0x3faa84 | 0x3faa8f | 3 |
| 106 | 0x3faa90 | 0x3faa93 | 1 |
| 107 | 0x3faa94 | 0x3faaa3 | 4 |
| 108 | 0x3faaa4 | 0x3faab7 | 5 |
| 109 | 0x3faab8 | 0x3faadb | 9 |
| 110 | 0x3faadc | 0x3faaeb | 4 |
| 111 | 0x3faaec | 0x3faaef | 1 |
| 112 | 0x3faaf0 | 0x3fab13 | 9 |
| 113 | 0x3fab14 | 0x3fab3b | 10 |
| 114 | 0x3fab3c | 0x3fab43 | 2 |
| 115 | 0x3fab44 | 0x3fab53 | 4 |
| 116 | 0x3fab54 | 0x3fab5b | 2 |
| 117 | 0x3fab5c | 0x3fab67 | 3 |
| 118 | 0x3fab68 | 0x3fab73 | 3 |
| 119 | 0x3fab74 | 0x3fab7f | 3 |
| 120 | 0x3fab80 | 0x3fab8b | 3 |
| 121 | 0x3fab8c | 0x3fab9f | 5 |
| 122 | 0x3faba0 | 0x3faba7 | 2 |
| 123 | 0x3faba8 | 0x3fabbb | 5 |
| 124 | 0x3fabbc | 0x3fabbf | 1 |
| 125 | 0x3fabc0 | 0x3fabef | 12 |
| 126 | 0x3fabf0 | 0x3fabfb | 3 |
| 127 | 0x3fabfc | 0x3fac03 | 2 |
| 128 | 0x3fac04 | 0x3fac07 | 1 |
| 129 | 0x3fac08 | 0x3fac17 | 4 |
| 130 | 0x3fac18 | 0x3fac2b | 5 |
| 131 | 0x3fac2c | 0x3fac4b | 8 |
| 132 | 0x3fac4c | 0x3fac6b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 2 | 7 |
| 1 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 16 | 17 |
| 17 | 18 |
| 19 | 20 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 1 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 25 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 39 | 40 |
| 40 | 41 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 50 |
| 1 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 54 | 56 |
| 59 | 60 |
| 60 | 61 |
| 62 | 63 |
| 63 | 64 |
| 1 | 66 |
| 0 | 67 |
| 67 | 68 |
| 67 | 69 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 73 | 75 |
| 78 | 79 |
| 79 | 80 |
| 81 | 82 |
| 84 | 85 |
| 85 | 86 |
| 85 | 87 |
| 69 | 90 |
| 90 | 91 |
| 91 | 92 |
| 92 | 93 |
| 93 | 94 |
| 93 | 95 |
| 91 | 96 |
| 96 | 97 |
| 96 | 98 |
| 98 | 99 |
| 99 | 100 |
| 100 | 101 |
| 100 | 102 |
| 105 | 106 |
| 106 | 107 |
| 111 | 114 |
| 114 | 115 |
| 114 | 116 |
| 116 | 117 |
| 116 | 118 |
| 0 | 120 |
| 120 | 121 |
| 120 | 122 |
| 122 | 124 |
| 124 | 125 |
| 125 | 126 |
| 125 | 127 |
| 130 | 131 |
| 131 | 132 |
| 135 | 136 |
| 135 | 137 |
| 137 | 138 |
| 137 | 139 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 1 | — | 6 | 0..5 | 66, 51, 120, 25, 8, 2 | out_edges=6 |
| cfg_multiway | 2 | — | 6 | 0..5 | 7, 6, 5, 4, 3, 120 | out_edges=6 |
| indirect_branch | 1 | 0x3fa614 | None | unknown |  | branchind_only |
| indirect_branch | 1 | 0x3fa634 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Device | ALCdevice * |
| parameter | param | typedef ALCenum int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ce40, 8) |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x9b4048, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x10000409, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x10000421, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x10000441, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| call_arg | callee: (ram, 0x32ce40, 8) |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x9b4048, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |

## Call Graph

```mermaid
flowchart LR
    alcGetString["alcGetString"]
    pthread_once_callee["pthread_once"]
    alcGetString -->|"call"| pthread_once_callee
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    alcGetString -->|"call"| pthread_mutex_lock_callee
    free_callee["free"]
    alcGetString -->|"call"| free_callee
    None_callee[""]
    alcGetString --->|"indirect"| None_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    alcGetString -->|"call"| pthread_mutex_unlock_callee
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    alcGetString -->|"call"| pthread_mutex_lock_callee
    None_callee[""]
    alcGetString -->|"call"| None_callee
    None_callee[""]
    alcGetString -->|"call"| None_callee
    al_print_callee["al_print"]
    alcGetString -->|"call"| al_print_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    alcGetString -->|"call"| pthread_mutex_unlock_callee
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    alcGetString -->|"call"| pthread_mutex_lock_callee
    None_callee[""]
    alcGetString -->|"call"| None_callee
    None_callee[""]
    alcGetString -->|"call"| None_callee
    al_print_callee["al_print"]
    alcGetString -->|"call"| al_print_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    alcGetString -->|"call"| pthread_mutex_unlock_callee
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    alcGetString -->|"call"| pthread_mutex_lock_callee
    None_callee[""]
    alcGetString -->|"call"| None_callee
    None_callee[""]
    alcGetString -->|"call"| None_callee
    al_print_callee["al_print"]
    alcGetString -->|"call"| al_print_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    alcGetString -->|"call"| pthread_mutex_unlock_callee
    pthread_once_callee["pthread_once"]
    alcGetString -->|"call"| pthread_once_callee
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    alcGetString -->|"call"| pthread_mutex_lock_callee
    free_callee["free"]
    alcGetString -->|"call"| free_callee
    None_callee[""]
    alcGetString --->|"indirect"| None_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    alcGetString -->|"call"| pthread_mutex_unlock_callee
    free_callee["free"]
    alcGetString -->|"call"| free_callee
    strdup_callee["strdup"]
    alcGetString -->|"call"| strdup_callee
    raise_callee["raise"]
    alcGetString -->|"call"| raise_callee
    ALCdevice_DecRef_callee["ALCdevice_DecRef"]
    alcGetString -->|"call"| ALCdevice_DecRef_callee
    raise_callee["raise"]
    alcGetString -->|"call"| raise_callee
    ALCdevice_DecRef_callee["ALCdevice_DecRef"]
    alcGetString -->|"call"| ALCdevice_DecRef_callee
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    alcGetString -->|"call"| pthread_mutex_lock_callee
    None_callee[""]
    alcGetString -->|"call"| None_callee
    None_callee[""]
    alcGetString -->|"call"| None_callee
    al_print_callee["al_print"]
    alcGetString -->|"call"| al_print_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    alcGetString -->|"call"| pthread_mutex_unlock_callee
    ALCdevice_DecRef_callee["ALCdevice_DecRef"]
    alcGetString -->|"call"| ALCdevice_DecRef_callee
    pthread_once_callee["pthread_once"]
    alcGetString -->|"call"| pthread_once_callee
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    alcGetString -->|"call"| pthread_mutex_lock_callee
    free_callee["free"]
    alcGetString -->|"call"| free_callee
    None_callee[""]
    alcGetString --->|"indirect"| None_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    alcGetString -->|"call"| pthread_mutex_unlock_callee
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    alcGetString -->|"call"| pthread_mutex_lock_callee
    None_callee[""]
    alcGetString -->|"call"| None_callee
    None_callee[""]
    alcGetString -->|"call"| None_callee
    al_print_callee["al_print"]
    alcGetString -->|"call"| al_print_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    alcGetString -->|"call"| pthread_mutex_unlock_callee
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    alcGetString -->|"call"| pthread_mutex_lock_callee
    None_callee[""]
    alcGetString -->|"call"| None_callee
    None_callee[""]
    alcGetString -->|"call"| None_callee
    al_print_callee["al_print"]
    alcGetString -->|"call"| al_print_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    alcGetString -->|"call"| pthread_mutex_unlock_callee
    pthread_once_callee["pthread_once"]
    alcGetString -->|"call"| pthread_once_callee
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    alcGetString -->|"call"| pthread_mutex_lock_callee
    free_callee["free"]
    alcGetString -->|"call"| free_callee
    None_callee[""]
    alcGetString --->|"indirect"| None_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    alcGetString -->|"call"| pthread_mutex_unlock_callee
    free_callee["free"]
    alcGetString -->|"call"| free_callee
    strdup_callee["strdup"]
    alcGetString -->|"call"| strdup_callee
    raise_callee["raise"]
    alcGetString -->|"call"| raise_callee
    __assert2_callee["__assert2"]
    alcGetString -->|"call"| __assert2_callee
    __assert2_callee["__assert2"]
    alcGetString -->|"call"| __assert2_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_once` | `<EXTERNAL>` | `0x32ce40` | `0x3fa4fc` | No | Yes | pthread_once |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x3fa508` | No | Yes | pthread_mutex_lock |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3fa514` | No | Yes | free |
| `(ram, 0x9b4048, 8)` | `—` | `(ram, 0x9b4048, 8)` | `0x3fa538` | Yes | No |  |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3fa544` | No | Yes | pthread_mutex_unlock |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x3fa558` | No | Yes | pthread_mutex_lock |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa590` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa590` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3fa5cc` | No | No |  |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3fa5d8` | No | Yes | pthread_mutex_unlock |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x3fa65c` | No | Yes | pthread_mutex_lock |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa694` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa694` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3fa6d0` | No | No |  |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3fa6dc` | No | Yes | pthread_mutex_unlock |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x3fa700` | No | Yes | pthread_mutex_lock |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa738` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa738` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3fa774` | No | No |  |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3fa780` | No | Yes | pthread_mutex_unlock |
| `pthread_once` | `<EXTERNAL>` | `0x32ce40` | `0x3fa79c` | No | Yes | pthread_once |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x3fa7a8` | No | Yes | pthread_mutex_lock |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3fa7b8` | No | Yes | free |
| `(ram, 0x9b4048, 8)` | `—` | `(ram, 0x9b4048, 8)` | `0x3fa7dc` | Yes | No |  |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3fa7e8` | No | Yes | pthread_mutex_unlock |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3fa804` | No | Yes | free |
| `strdup` | `—` | `0x31a9a0` | `0x3fa81c` | No | Yes | strdup |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3fa844` | No | Yes | raise |
| `ALCdevice_DecRef` | `—` | `0x3f9e74` | `0x3fa85c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3fa878` | No | Yes | raise |
| `ALCdevice_DecRef` | `—` | `0x3f9e74` | `0x3fa88c` | No | No |  |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x3fa8b4` | No | Yes | pthread_mutex_lock |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa8ec` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa8ec` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3fa928` | No | No |  |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3fa934` | No | Yes | pthread_mutex_unlock |
| `ALCdevice_DecRef` | `—` | `0x3f9e74` | `0x3fa944` | No | No |  |
| `pthread_once` | `<EXTERNAL>` | `0x32ce40` | `0x3fa970` | No | Yes | pthread_once |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x3fa97c` | No | Yes | pthread_mutex_lock |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3fa988` | No | Yes | free |
| `(ram, 0x9b3fb8, 8)` | `—` | `(ram, 0x9b3fb8, 8)` | `0x3fa9ac` | Yes | No |  |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3fa9b8` | No | Yes | pthread_mutex_unlock |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x3fa9cc` | No | Yes | pthread_mutex_lock |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3faa04` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3faa04` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3faa40` | No | No |  |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3faa4c` | No | Yes | pthread_mutex_unlock |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x3faa64` | No | Yes | pthread_mutex_lock |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3faa9c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3faa9c` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3faad8` | No | No |  |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3faae4` | No | Yes | pthread_mutex_unlock |
| `pthread_once` | `<EXTERNAL>` | `0x32ce40` | `0x3fab00` | No | Yes | pthread_once |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x3fab0c` | No | Yes | pthread_mutex_lock |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3fab1c` | No | Yes | free |
| `(ram, 0x9b3fb8, 8)` | `—` | `(ram, 0x9b3fb8, 8)` | `0x3fab40` | Yes | No |  |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3fab4c` | No | Yes | pthread_mutex_unlock |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3fabc8` | No | Yes | free |
| `strdup` | `—` | `0x31a9a0` | `0x3fabe0` | No | Yes | strdup |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3fac00` | No | Yes | raise |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3fac48` | No | Yes | __assert2 |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3fac68` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922d58` | — | — | DATA | No | Yes |
| `0x86c3f8` | — | — | INDIRECTION | No | Yes |
| `0x89dc20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alcGetString | — | WRITE | Yes | Yes |
