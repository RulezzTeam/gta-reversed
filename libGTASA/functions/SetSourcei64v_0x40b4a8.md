# Function: `SetSourcei64v`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40b4a8` |
| **Signature** | `ALenum SetSourcei64v(ALsource * Source, ALCcontext * Context, SrcIntProp prop, ALint64SOFT * values)` |
| **Return Type** | `typedef ALenum int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 176 |
| **Body Range** | `0x40b4a8` .. `0x40b767` |

## Function Metadata

**Comment:**

alSource.c:796
DWARF DIE: 21e186
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40b4a8
 * Signature: ALenum SetSourcei64v(ALsource * Source, ALCcontext * Context, SrcIntProp prop, ALint64SOFT * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetSourceiv @ 0x40a690 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: SetSourcefv @ 0x4094e4 | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: ALsource * | ALsource
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: bool | bool
 * TYPE: typedef ALint int | typedef ALint int
 * TYPE: ulong | ulong
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: SrcIntProp | SrcIntProp
 * TYPE: ALint64SOFT * | ALint64SOFT
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:796
   DWARF DIE: 21e186
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALenum SetSourcei64v(ALsource *Source,ALCcontext *Context,SrcIntProp prop,ALint64SOFT *values)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALenum AVar4;
  uint uVar5;
  int iVar6;
  ALsource *extraout_x0;
  long lVar7;
  ulong uVar8;
  ALint local_38;
  undefined4 uStack_34;
  uint local_30;
  float local_2c;
  float local_28;
  float local_24;
  
                    /* Unresolved local var: ALfloat[3] fvals@[DW_OP_breg31(sp): +20]
                       Unresolved local var: ALint[3] ivals@[DW_OP_breg31(sp): +8] */
  if ((int)prop < 0x1200) {
    switch(prop) {
    case siConeInnerAngle:
    case siConeOuterAngle:
    case siRefDistance:
    case siRolloffFactor:
    case siMaxDistance:
    case siSecOffset:
switchD_0040b4ec_caseD_1001:
      lVar7 = *values;
LAB_0040b600:
      local_2c = (float)lVar7;
      AVar4 = SetSourcefv(Source,Context,prop,&local_2c);
      return AVar4;
    case siPosition:
    case siDirection:
    case siVelocity:
      lVar7 = *values;
      local_28 = (float)values[1];
      local_24 = (float)values[2];
      goto LAB_0040b600;
    case siLooping:
    case siSourceState:
    case siBuffersQueued:
    case siBuffersProcessed:
    case siSampleOffset:
    case siByteOffset:
    case siSourceType:
    case siDirectChannelsSOFT:
      goto switchD_0040b4ec_caseD_1007;
    case siBuffer:
switchD_0040b4ec_caseD_1009:
      uVar8 = *values;
      if (uVar8 >> 0x20 == 0) goto LAB_0040b670;
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        uVar5 = raise(5);
        Source = (ALsource *)(ulong)uVar5;
      }
      iVar6 = (int)Source;
      pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      while (*pAVar1 == 0) {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
        if (cVar2 == '\0') {
          return iVar6;
        }
      }
      break;
    case siByteRWOffsetsSOFT:
    case siSampleRWOffsetsSOFT:
switchD_0040b4ec_caseD_1031:
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        uVar5 = raise(5);
        Source = (ALsource *)(ulong)uVar5;
      }
      iVar6 = (int)Source;
      pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      while (*pAVar1 == 0) {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa004;
          cVar2 = ExclusiveMonitorsStatus();
        }
        if (cVar2 == '\0') {
          return iVar6;
        }
      }
      break;
    default:
      if (prop == siSourceRelative) goto switchD_0040b4ec_caseD_1007;
    case 0x1003:
    case 0x1008:
    case 0x100a:
    case 0x100b:
    case 0x100c:
    case 0x100d:
    case 0x100e:
    case 0x100f:
    case 0x1011:
    case 0x1012:
    case 0x1013:
    case 0x1014:
    case 0x1017:
    case 0x1018:
    case 0x1019:
    case 0x101a:
    case 0x101b:
    case 0x101c:
    case 0x101d:
    case 0x101e:
    case 0x101f:
    case 0x1022:
    case 0x1028:
    case 0x1029:
    case 0x102a:
    case 0x102b:
    case 0x102c:
    case 0x102d:
    case 0x102e:
    case 0x102f:
    case 0x1030:
switchD_0040b4ec_caseD_1003:
      if (LogLevel != NoLog) {
        al_print("(EE)","SetSourcei64v","Unexpected property: 0x%04x\n",(ulong)prop);
        Source = extraout_x0;
      }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      iVar6 = (int)Source;
      if (TrapALError != '\0') {
        iVar6 = raise(5);
      }
      pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      while (*pAVar1 == 0) {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa002;
          cVar2 = ExclusiveMonitorsStatus();
        }
        if (cVar2 == '\0') {
          return iVar6;
        }
      }
    }
  }
  else {
    if ((int)prop < 0x20005) {
      if (prop == siSampleOffsetLatencySOFT) goto switchD_0040b4ec_caseD_1031;
      if (prop == siDopplerFactor) goto switchD_0040b4ec_caseD_1001;
      if (prop != siDistanceModel) goto switchD_0040b4ec_caseD_1003;
    }
    else if (2 < prop - siDirectFilterGainHFAuto) {
      if (prop == siDirectFilter) goto switchD_0040b4ec_caseD_1009;
      if (prop == siAuxSendFilter) {
        if ((((ulong)*values >> 0x20 == 0) && ((ulong)values[1] >> 0x20 == 0)) &&
           ((ulong)values[2] >> 0x20 == 0)) {
          local_38 = (ALint)*values;
          uStack_34 = (undefined4)values[1];
          local_30 = (undefined4)values[2];
          AVar4 = SetSourceiv(Source,Context,siAuxSendFilter,&local_38);
          return AVar4;
        }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          uVar5 = raise(5);
          Source = (ALsource *)(ulong)uVar5;
        }
        iVar6 = (int)Source;
        pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        while (*pAVar1 == 0) {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar3) {
            *pAVar1 = 0xa003;
            cVar2 = ExclusiveMonitorsStatus();
          }
          if (cVar2 == '\0') {
            return iVar6;
          }
        }
        goto LAB_0040b754;
      }
      goto switchD_0040b4ec_caseD_1003;
    }
switchD_0040b4ec_caseD_1007:
    uVar8 = *values;
    if (uVar8 + 0x80000000 >> 0x20 == 0) {
LAB_0040b670:
      local_38 = (ALint)uVar8;
      AVar4 = SetSourceiv(Source,Context,prop,&local_38);
      return AVar4;
    }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      uVar5 = raise(5);
      Source = (ALsource *)(ulong)uVar5;
    }
    iVar6 = (int)Source;
    pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    while (*pAVar1 == 0) {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
      if (cVar2 == '\0') {
        return iVar6;
      }
    }
  }
LAB_0040b754:
  ClearExclusiveLocal();
  return iVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40b4c8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000011c, 4), (const, 0x1200, 4)` | Signed integer less-than (<) |
| 1 | `0x40b4c8` | **CBRANCH** | `` | `(ram, 0x40b500, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2 | `0x40b4c8` | **CAST** | `(unique, 0x1000011c, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 3 | `0x40b4ec` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 4 | `0x40b4f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 5 | `0x40b4f4` | **INT2FLOAT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x4048, 8)` | P-code operation |
| 6 | `0x40b4fc` | **BRANCH** | `` | `(ram, 0x40b600, 1)` | Unconditional jump to target address |
| 7 | `0x40b50c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000120, 4), (const, 0x20005, 4)` | Signed integer less-than (<) |
| 8 | `0x40b50c` | **CBRANCH** | `` | `(ram, 0x40b530, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 9 | `0x40b50c` | **CAST** | `(unique, 0x10000120, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 10 | `0x40b514` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1200, 4)` | Integer equality comparison (==) |
| 11 | `0x40b518` | **CBRANCH** | `` | `(ram, 0x40b5a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x40b51c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xc000, 4)` | Integer equality comparison (==) |
| 13 | `0x40b520` | **CBRANCH** | `` | `(ram, 0x40b4f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x40b524` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xd000, 4)` | Integer inequality comparison (!=) |
| 15 | `0x40b528` | **CBRANCH** | `` | `(ram, 0x40b65c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x40b538` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4010, 4), (const, 0x2000a, 4)` | Integer subtraction |
| 17 | `0x40b53c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 18 | `0x40b540` | **CBRANCH** | `` | `(ram, 0x40b65c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19 | `0x40b54c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x20005, 4)` | Integer equality comparison (==) |
| 20 | `0x40b550` | **CBRANCH** | `` | `(ram, 0x40b614, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x40b55c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x20006, 4)` | Integer equality comparison (==) |
| 22 | `0x40b560` | **CBRANCH** | `` | `(ram, 0x40b6bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x40b564` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 24 | `0x40b568` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(unique, 0x10000124, 8), (const, 0x20, 8)` | Unsigned (logical) right bit shift |
| 25 | `0x40b568` | **CAST** | `(unique, 0x10000124, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 26 | `0x40b56c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x40b56c` | **CBRANCH** | `` | `(ram, 0x40b720, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x40b570` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x40b570` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x40b574` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(unique, 0x1000012c, 8), (const, 0x20, 8)` | Unsigned (logical) right bit shift |
| 31 | `0x40b574` | **CAST** | `(unique, 0x1000012c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 32 | `0x40b578` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x40b578` | **CBRANCH** | `` | `(ram, 0x40b720, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x40b57c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x40b57c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x40b580` | **INT_RIGHT** | `(register, 0x4058, 8)` | `(unique, 0x10000134, 8), (const, 0x20, 8)` | Unsigned (logical) right bit shift |
| 37 | `0x40b580` | **CAST** | `(unique, 0x10000134, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 38 | `0x40b584` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x40b584` | **CBRANCH** | `` | `(ram, 0x40b720, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x40b590` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x40b598` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x40b598` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x40b59c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x40b5a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x40a690, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 45 | `0x40b5a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x4040, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x40b5a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4048, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x40b5a0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x4050, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x40b5a0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x40b5a0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x40b5b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x40b5b4` | **CBRANCH** | `` | `(ram, 0x40b5c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x40b5bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 53 | `0x40b5bc` | **INT_ZEXT** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x40b5bc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x40b5bc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x40b5bc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000145, 8)` | Type cast without changing bit representation |
| 57 | `0x40b5c0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x40b5c0` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x40b5c0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x40b5c0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x40b5c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x40b5c8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 63 | `0x40b5c8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x40b5c8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x40b5cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 66 | `0x40b5cc` | **CBRANCH** | `` | `(ram, 0x40b754, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 67 | `0x40b5d0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 68 | `0x40b5d0` | **CALLOTHER** | `(unique, 0x1000014d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 69 | `0x40b5d0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 70 | `0x40b5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa004, 4)` | Store value to memory address |
| 71 | `0x40b5d0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 72 | `0x40b5d0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x40b5d0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x40b5d0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x40b5d0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x40b5d0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x40b5d0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000014d, 1)` | Type cast without changing bit representation |
| 78 | `0x40b5d4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 79 | `0x40b5d4` | **CBRANCH** | `` | `(ram, 0x40b5c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 80 | `0x40b5dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 81 | `0x40b5e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x40b5e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x40b5ec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4048, 8)` | P-code operation |
| 84 | `0x40b5f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x40b5f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x40b5f8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4048, 8)` | P-code operation |
| 87 | `0x40b600` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x40b600` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x40b600` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x40b600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x40b60c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4094e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 92 | `0x40b60c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x40b60c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x40b60c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x40b60c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x40b60c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x40b614` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 98 | `0x40b618` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Unsigned (logical) right bit shift |
| 99 | `0x40b61c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 100 | `0x40b61c` | **CBRANCH** | `` | `(ram, 0x40b670, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x40b62c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 102 | `0x40b62c` | **CBRANCH** | `` | `(ram, 0x40b638, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 103 | `0x40b634` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 104 | `0x40b634` | **INT_ZEXT** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 105 | `0x40b634` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x40b634` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x40b634` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 108 | `0x40b638` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x40b638` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x40b638` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x40b638` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x40b638` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x40b640` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 114 | `0x40b640` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x40b640` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x40b644` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 117 | `0x40b644` | **CBRANCH** | `` | `(ram, 0x40b754, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 118 | `0x40b648` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 119 | `0x40b648` | **CALLOTHER** | `(unique, 0x10000156, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 120 | `0x40b648` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 121 | `0x40b648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 122 | `0x40b648` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 123 | `0x40b648` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x40b648` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x40b648` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x40b648` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x40b648` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x40b648` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000156, 1)` | Type cast without changing bit representation |
| 129 | `0x40b64c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 130 | `0x40b64c` | **CBRANCH** | `` | `(ram, 0x40b640, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 131 | `0x40b654` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x202, 4)` | Integer equality comparison (==) |
| 132 | `0x40b658` | **CBRANCH** | `` | `(ram, 0x40b6bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x40b65c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 134 | `0x40b664` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (const, 0x80000000, 8)` | Integer addition |
| 135 | `0x40b668` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Unsigned (logical) right bit shift |
| 136 | `0x40b66c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 137 | `0x40b66c` | **CBRANCH** | `` | `(ram, 0x40b688, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 138 | `0x40b670` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x40b670` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x40b67c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 141 | `0x40b680` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x40a690, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 142 | `0x40b680` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x4048, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x40b680` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x40b680` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x40b694` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 146 | `0x40b694` | **CBRANCH** | `` | `(ram, 0x40b6a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 147 | `0x40b69c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 148 | `0x40b69c` | **INT_ZEXT** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 149 | `0x40b69c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x40b69c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x40b69c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000157, 8)` | Type cast without changing bit representation |
| 152 | `0x40b6a0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x40b6a0` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x40b6a0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x40b6a0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x40b6a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x40b6a8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 158 | `0x40b6a8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x40b6a8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x40b6ac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 161 | `0x40b6ac` | **CBRANCH** | `` | `(ram, 0x40b754, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 162 | `0x40b6b0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 163 | `0x40b6b0` | **CALLOTHER** | `(unique, 0x1000015f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 164 | `0x40b6b0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 165 | `0x40b6b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 166 | `0x40b6b0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 167 | `0x40b6b0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x40b6b0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x40b6b0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x40b6b0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x40b6b0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x40b6b0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000015f, 1)` | Type cast without changing bit representation |
| 173 | `0x40b6b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 174 | `0x40b6b4` | **CBRANCH** | `` | `(ram, 0x40b6a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 175 | `0x40b6c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 176 | `0x40b6c8` | **CBRANCH** | `` | `(ram, 0x40b6ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 177 | `0x40b6e4` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 178 | `0x40b6e8` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000008d, 8), (unique, 0x1000009d, 8),...` | Direct function call |
| 179 | `0x40b6e8` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x40b6e8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x40b6e8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x40b6e8` | **COPY** | `(unique, 0x1000008d, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 183 | `0x40b6e8` | **COPY** | `(unique, 0x10000095, 8)` | `(const, 0x8365bd, 8)` | Direct copy/assignment of a value |
| 184 | `0x40b6e8` | **COPY** | `(unique, 0x1000009d, 8)` | `(const, 0x8365e6, 8)` | Direct copy/assignment of a value |
| 185 | `0x40b6e8` | **COPY** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 186 | `0x40b6ec` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x10000114, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x40b6ec` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 188 | `0x40b6ec` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x40b6ec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x40b6f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 191 | `0x40b6f8` | **CBRANCH** | `` | `(ram, 0x40b704, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 192 | `0x40b700` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 193 | `0x40b700` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x40b700` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x40b704` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x40b704` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x40b704` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x40b704` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x40b70c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 200 | `0x40b70c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x40b70c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x40b710` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 203 | `0x40b710` | **CBRANCH** | `` | `(ram, 0x40b754, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 204 | `0x40b714` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 205 | `0x40b714` | **CALLOTHER** | `(unique, 0x10000160, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 206 | `0x40b714` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 207 | `0x40b714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 208 | `0x40b714` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 209 | `0x40b714` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x40b714` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x40b714` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x40b714` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x40b714` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x40b714` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000160, 1)` | Type cast without changing bit representation |
| 215 | `0x40b718` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 216 | `0x40b718` | **CBRANCH** | `` | `(ram, 0x40b70c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 217 | `0x40b72c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 218 | `0x40b72c` | **CBRANCH** | `` | `(ram, 0x40b738, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 219 | `0x40b734` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 220 | `0x40b734` | **INT_ZEXT** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 221 | `0x40b734` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x40b734` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x40b734` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 224 | `0x40b738` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x40b738` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 226 | `0x40b738` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x40b738` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x40b738` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x40b740` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 230 | `0x40b740` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x40b740` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x40b744` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 233 | `0x40b744` | **CBRANCH** | `` | `(ram, 0x40b754, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 234 | `0x40b748` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 235 | `0x40b748` | **CALLOTHER** | `(unique, 0x10000144, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 236 | `0x40b748` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 237 | `0x40b748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 238 | `0x40b748` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 239 | `0x40b748` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x40b748` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x40b748` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x40b748` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x40b748` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x40b748` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000144, 1)` | Type cast without changing bit representation |
| 245 | `0x40b74c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 246 | `0x40b74c` | **CBRANCH** | `` | `(ram, 0x40b740, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 247 | `0x40b754` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 248 | `0x40b754` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x40b754` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x40b754` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x40b758` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 252 | `0x40b758` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 253 | `0x40b764` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 254 | `0x40b764` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 255 | `0x40b764` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 256 | `0x40b764` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 257 | `0x40b764` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 258 | `0x40b764` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 259 | `0x40b764` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 260 | `0x40b764` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 261 | `0x40b764` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 262 | `0x40b764` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 263 | `0x40b764` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 264 | `0x40b764` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 265 | `0x40b764` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 266 | `0x40b764` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 267 | `0x40b764` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 268 | `0x40b764` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 269 | `0x40b764` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 270 | `0x40b764` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 271 | `0x40b764` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 272 | `0x40b764` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 273 | `0x40b764` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 274 | `0x40b764` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 275 | `0x40b764` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 276 | `0x40b764` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 277 | `0x40b764` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 278 | `0x40b764` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 279 | `0x40b764` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 280 | `0x40b764` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 281 | `0x40b764` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 282 | `0x40b764` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 283 | `0x40b764` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 284 | `0x40b764` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 285 | `0x40b764` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 286 | `0x40b764` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 287 | `0x40b764` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 288 | `0x40b764` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| INT2FLOAT | P-code operation |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar6 | (register, 0x4000, 4) | ? | — | 1486 | 1789 | 303 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1477 | 1754 | 277 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1486 | 1747 | 261 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1481 | 1768 | 287 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1483 | 1775 | 292 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1484 | 1761 | 277 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1487 | 1489 | 2 |
| iVar6 | (register, 0x4000, 4) | ? | — | 213 | 1489 | 1276 |
| uVar5 | (register, 0x4000, 4) | ? | — | 444 | 1098 | 654 |
| uVar5 | (register, 0x4000, 4) | ? | — | 321 | 1086 | 765 |
| uVar5 | (register, 0x4000, 4) | ? | — | 482 | 1090 | 608 |
| uVar5 | (register, 0x4000, 4) | ? | — | 144 | 1094 | 950 |
| lVar7 | (register, 0x4048, 8) | ? | — | 291 | 1662 | 1371 |
| lVar7 | (register, 0x4048, 8) | ? | — | 290 | 1662 | 1372 |
| lVar7 | (register, 0x4048, 8) | ? | — | 506 | 1662 | 1156 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 1105 | 1815 | 710 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 464 | 824 | 360 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 457 | 824 | 367 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 462 | 824 | 362 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 341 | 834 | 493 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 334 | 834 | 500 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 339 | 834 | 495 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 502 | 832 | 330 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 495 | 832 | 337 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 500 | 832 | 332 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 164 | 830 | 666 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 157 | 830 | 673 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 162 | 830 | 668 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 233 | 828 | 595 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 226 | 828 | 602 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 231 | 828 | 597 |
| local_30 | (register, 0x4050, 4) | ? | — | 1295 | 1525 | 230 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1525 | 1525 | 0 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 291 | 1549 | 1258 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1549 | 1549 | 0 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 453 | 1743 | 1290 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 330 | 1735 | 1405 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 491 | 1739 | 1248 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 153 | 1741 | 1588 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 222 | 1742 | 1520 |
| AVar4 | (register, 0x4000, 4) | ? | — | 432 | 1782 | 1350 |
| AVar4 | (register, 0x4000, 4) | ? | — | 115 | 1796 | 1681 |
| AVar4 | (register, 0x4000, 4) | ? | — | 309 | 1069 | 760 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 460 | 1822 | 1362 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 337 | 1824 | 1487 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 498 | 1826 | 1328 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 160 | 1828 | 1668 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 229 | 1829 | 1600 |
| local_38 | (register, 0x4040, 4) | ? | — | 1209 | 1491 | 282 |
| local_38 | (register, 0x4048, 4) | ? | — | 1236 | 1495 | 259 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1491 | 1491 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1495 | 1495 | 0 |
| local_28 | (register, 0x5000, 4) | ? | — | 516 | 1574 | 1058 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1574 | 1574 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1567 | 1574 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1567 | 1567 | 0 |
| local_24 | (register, 0x5000, 4) | ? | — | 525 | 1592 | 1067 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1592 | 1592 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1585 | 1592 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1585 | 1585 | 0 |
| Source | (unique, 0x10000114, 8) | ? | — | 1114 | 1815 | 701 |
| Source | (register, 0x4000, 8) | ? | — | 1115 | 1481 | 366 |
| Source | (register, 0x4000, 8) | ? | — | 1114 | 1487 | 373 |
| Source | (register, 0x4000, 8) | ? | — | 1113 | 1484 | 371 |
| Source | (register, 0x4000, 8) | ? | — | 1112 | 1477 | 365 |
| Source | (register, 0x4000, 8) | ? | — | 1109 | 1483 | 374 |
| Source | (register, 0x4000, 8) | ? | — | 115 | 1115 | 1000 |
| Source | (register, 0x4000, 8) | ? | — | 1109 | 1821 | 712 |
| Source | (register, 0x4000, 8) | ? | — | 1112 | 1827 | 715 |
| Source | (register, 0x4000, 8) | ? | — | 1113 | 1825 | 712 |
| Source | (register, 0x4000, 8) | ? | — | 1115 | 1823 | 708 |
| uVar8 | (register, 0x4048, 8) | ? | — | 1236 | 1288 | 52 |
| uVar8 | (register, 0x4048, 8) | ? | — | 91 | 1288 | 1197 |
| uVar8 | (register, 0x4048, 8) | ? | — | 468 | 1288 | 820 |
| Context | (register, 0x4008, 8) | ? | — | 115 | 1743 | 1628 |
| prop | (register, 0x4010, 4) | ? | — | 77 | 1817 | 1740 |
| values | (register, 0x4018, 8) | ? | — | 91 | 1737 | 1646 |
| uStack_34 | (register, 0x4048, 4) | ? | — | 1261 | 1508 | 247 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1508 | 1508 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Source | ALsource * | 11 |
| Context | ALCcontext * | 1 |
| prop | SrcIntProp | 1 |
| values | ALint64SOFT * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| uVar5 | uint | (register, 0x4000, 4) |
| uVar5 | uint | (register, 0x4000, 4) |
| uVar5 | uint | (register, 0x4000, 4) |
| uVar5 | uint | (register, 0x4000, 4) |
| AVar4 | typedef ALenum int | (register, 0x4000, 4) |
| AVar4 | typedef ALenum int | (register, 0x4000, 4) |
| AVar4 | typedef ALenum int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar6 | (register, 0x4000, 4) | 0x40b754 | COPY@0x40b764 |
| iVar6 | (register, 0x4000, 4) | 0x40b704 | MULTIEQUAL@0x40b754, COPY@0x40b764 |
| lVar7 | (register, 0x4048, 8) | 0x40b600 | INT2FLOAT@0x40b4f4 |
| cVar2 | (unique, 0x71f00, 1) | 0x40b748 | INT_EQUAL@0x40b74c |
| cVar2 | (unique, 0x71f00, 1) | 0x40b5d0 | INT_EQUAL@0x40b5d4 |
| cVar2 | (unique, 0x71f00, 1) | 0x40b648 | INT_EQUAL@0x40b64c |
| cVar2 | (unique, 0x71f00, 1) | 0x40b6b0 | INT_EQUAL@0x40b6b4 |
| cVar2 | (unique, 0x71f00, 1) | 0x40b714 | INT_EQUAL@0x40b718 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x40b600 | INDIRECT@0x40b60c |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x40b600 | INDIRECT@0x40b60c |
| Source | (register, 0x4000, 8) | 0x40b5c0 | SUBPIECE@0x40b5c0 |
| Source | (register, 0x4000, 8) | 0x40b6ec | SUBPIECE@0x40b6ec |
| Source | (register, 0x4000, 8) | 0x40b638 | SUBPIECE@0x40b638 |
| Source | (register, 0x4000, 8) | 0x40b6a0 | SUBPIECE@0x40b6a0 |
| Source | (register, 0x4000, 8) | 0x40b738 | SUBPIECE@0x40b738 |
| uVar8 | (register, 0x4048, 8) | 0x40b670 | SUBPIECE@0x40b67c |

### SSA Def-Use Graph

Nodes: 79 | Edges: 196

## Decompiler AST

Nodes: 642 | Edges: 641

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40b4a8 | — |
| block_1 | BlockNode | B1 | 0x40b500 | — |
| block_2 | BlockNode | B2 | 0x40b530 | — |
| block_3 | BlockNode | B3 | 0x40b544 | — |
| block_4 | BlockNode | B4 | 0x40b554 | — |
| block_5 | BlockNode | B5 | 0x40b564 | — |
| block_6 | BlockNode | B6 | 0x40b570 | — |
| block_7 | BlockNode | B7 | 0x40b57c | — |
| block_8 | BlockNode | B8 | 0x40b720 | — |
| block_9 | BlockNode | B9 | 0x40b730 | — |
| block_10 | BlockNode | B10 | 0x40b738 | — |
| block_11 | BlockNode | B11 | 0x40b740 | — |
| block_12 | BlockNode | B12 | 0x40b748 | — |
| block_13 | BlockNode | B13 | 0x40b748 | — |
| block_14 | BlockNode | B14 | 0x40b748 | — |
| block_15 | BlockNode | B15 | 0x40b758 | — |
| block_16 | BlockNode | B16 | 0x40b588 | — |
| block_17 | BlockNode | B17 | 0x40b510 | — |
| block_18 | BlockNode | B18 | 0x40b51c | — |
| block_19 | BlockNode | B19 | 0x40b524 | — |
| block_20 | BlockNode | B20 | 0x40b4cc | — |
| block_21 | BlockNode | B21 | 0x40b654 | — |
| block_22 | BlockNode | B22 | 0x40b5a8 | — |
| block_23 | BlockNode | B23 | 0x40b5b8 | — |
| block_24 | BlockNode | B24 | 0x40b5c0 | — |
| block_25 | BlockNode | B25 | 0x40b5c8 | — |
| block_26 | BlockNode | B26 | 0x40b5d0 | — |
| block_27 | BlockNode | B27 | 0x40b5d0 | — |
| block_28 | BlockNode | B28 | 0x40b5d0 | — |
| block_29 | BlockNode | B29 | 0x40b758 | — |
| block_30 | BlockNode | B30 | 0x40b614 | — |
| block_31 | BlockNode | B31 | 0x40b620 | — |
| block_32 | BlockNode | B32 | 0x40b630 | — |
| block_33 | BlockNode | B33 | 0x40b638 | — |
| block_34 | BlockNode | B34 | 0x40b640 | — |
| block_35 | BlockNode | B35 | 0x40b648 | — |
| block_36 | BlockNode | B36 | 0x40b648 | — |
| block_37 | BlockNode | B37 | 0x40b648 | — |
| block_38 | BlockNode | B38 | 0x40b758 | — |
| block_39 | BlockNode | B39 | 0x40b65c | — |
| block_40 | BlockNode | B40 | 0x40b688 | — |
| block_41 | BlockNode | B41 | 0x40b698 | — |
| block_42 | BlockNode | B42 | 0x40b6a0 | — |
| block_43 | BlockNode | B43 | 0x40b6a8 | — |
| block_44 | BlockNode | B44 | 0x40b6b0 | — |
| block_45 | BlockNode | B45 | 0x40b6b0 | — |
| block_46 | BlockNode | B46 | 0x40b6b0 | — |
| block_47 | BlockNode | B47 | 0x40b758 | — |
| block_48 | BlockNode | B48 | 0x40b670 | — |
| block_49 | BlockNode | B49 | 0x40b5dc | — |
| block_50 | BlockNode | B50 | 0x40b6bc | — |
| block_51 | BlockNode | B51 | 0x40b6cc | — |
| block_52 | BlockNode | B52 | 0x40b6ec | — |
| block_53 | BlockNode | B53 | 0x40b6fc | — |
| block_54 | BlockNode | B54 | 0x40b704 | — |
| block_55 | BlockNode | B55 | 0x40b70c | — |
| block_56 | BlockNode | B56 | 0x40b754 | — |
| block_57 | BlockNode | B57 | 0x40b714 | — |
| block_58 | BlockNode | B58 | 0x40b714 | — |
| block_59 | BlockNode | B59 | 0x40b714 | — |
| block_60 | BlockNode | B60 | 0x40b758 | — |
| block_61 | BlockNode | B61 | 0x40b4f0 | — |
| block_62 | BlockNode | B62 | 0x40b600 | — |
| stmt_0 | StmtNode | assignment | 0x40b4c8 | 0 |
| expr_1 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000011c, 4), (const, 0x1200, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x40b4c8 | 1 |
| expr_3 | ExprNode | None (ram, 0x40b500, 1), (unique, 0x2800, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x40b4c8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000011c, 4) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x40b4ec | 3 |
| expr_7 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | load | 0x40b4f0 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x40b4f4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x40b4fc | 6 |
| expr_13 | ExprNode | None (ram, 0x40b600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x40b50c | 7 |
| expr_15 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000120, 4), (const, 0x20005, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x40b50c | 8 |
| expr_17 | ExprNode | None (ram, 0x40b530, 1), (unique, 0x2800, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x40b50c | 9 |
| expr_19 | ExprNode | (unique, 0x10000120, 4) (register, 0x4010, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x40b514 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1200, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x40b518 | 11 |
| expr_23 | ExprNode | None (ram, 0x40b5a8, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x40b51c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xc000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x40b520 | 13 |
| expr_27 | ExprNode | None (ram, 0x40b4f0, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x40b524 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xd000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x40b528 | 15 |
| expr_31 | ExprNode | None (ram, 0x40b65c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x40b538 | 16 |
| expr_33 | ExprNode | (unique, 0x23d00, 4) (register, 0x4010, 4), (const, 0x2000a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x40b53c | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x23d00, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x40b540 | 18 |
| expr_37 | ExprNode | None (ram, 0x40b65c, 1), (register, 0x105, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x40b54c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x20005, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x40b550 | 20 |
| expr_41 | ExprNode | None (ram, 0x40b614, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x40b55c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x20006, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x40b560 | 22 |
| expr_45 | ExprNode | None (ram, 0x40b6bc, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x40b564 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x40b568 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (unique, 0x10000124, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x40b568 | 25 |
| expr_51 | ExprNode | (unique, 0x10000124, 8) (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x40b56c | 26 |
| expr_53 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x40b56c | 27 |
| expr_55 | ExprNode | None (ram, 0x40b720, 1), (unique, 0x31400, 1) | — | — |
| stmt_56 | StmtNode | load | 0x40b570 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x40b570 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x40b574 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (unique, 0x1000012c, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x40b574 | 31 |
| expr_63 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4048, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x40b578 | 32 |
| expr_65 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x40b578 | 33 |
| expr_67 | ExprNode | None (ram, 0x40b720, 1), (unique, 0x31400, 1) | — | — |
| stmt_68 | StmtNode | load | 0x40b57c | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x40b57c | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x40b580 | 36 |
| expr_73 | ExprNode | (register, 0x4058, 8) (unique, 0x10000134, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x40b580 | 37 |
| expr_75 | ExprNode | (unique, 0x10000134, 8) (register, 0x4050, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x40b584 | 38 |
| expr_77 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x40b584 | 39 |
| expr_79 | ExprNode | None (ram, 0x40b720, 1), (unique, 0x31400, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x40b590 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x40b598 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x40b598 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x40b59c | 43 |
| expr_87 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | call | 0x40b5a0 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (ram, 0x40a690, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_90 | StmtNode | assignment | 0x40b5a0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x4040, 4), (const, 0x1b0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x40b5a0 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4048, 4), (const, 0x1b0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x40b5a0 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x4050, 4), (const, 0x1b0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x40b5a0 | 48 |
| expr_97 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x1b0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x40b5a0 | 49 |
| expr_99 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1b0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x40b5b4 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x40b5b4 | 51 |
| expr_103 | ExprNode | None (ram, 0x40b5c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | call | 0x40b5bc | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x40b5bc | 53 |
| expr_107 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x40b5bc | 54 |
| expr_109 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x141, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x40b5bc | 55 |
| expr_111 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x141, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x40b5bc | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (unique, 0x10000145, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x40b5c0 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x40b5c0 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x40b5c0 | 59 |
| expr_119 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x40b5c0 | 60 |
| expr_121 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x40b5c0 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_124 | StmtNode | load | 0x40b5c8 | 62 |
| expr_125 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x40b5c8 | 63 |
| expr_127 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x40b5c8 | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x40b5cc | 65 |
| expr_131 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x40b5cc | 66 |
| expr_133 | ExprNode | None (ram, 0x40b754, 1), (unique, 0x31300, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x40b5d0 | 67 |
| expr_135 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | call | 0x40b5d0 | 68 |
| expr_137 | ExprNode | (unique, 0x1000014d, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x40b5d0 | 69 |
| expr_139 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_140 | StmtNode | store | 0x40b5d0 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa004, 4) | — | — |
| stmt_142 | StmtNode | call | 0x40b5d0 | 71 |
| expr_143 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x40b5d0 | 72 |
| expr_145 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x40b5d0 | 73 |
| expr_147 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x152, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x40b5d0 | 74 |
| expr_149 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x40b5d0 | 75 |
| expr_151 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x152, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x40b5d0 | 76 |
| expr_153 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x40b5d0 | 77 |
| expr_155 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000014d, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x40b5d4 | 78 |
| expr_157 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x40b5d4 | 79 |
| expr_159 | ExprNode | None (ram, 0x40b5c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_160 | StmtNode | load | 0x40b5dc | 80 |
| expr_161 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_162 | StmtNode | load | 0x40b5e8 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x40b5e8 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x40b5ec | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x4048, 8) | — | — |
| stmt_168 | StmtNode | load | 0x40b5f4 | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x40b5f4 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x40b5f8 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x4048, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x40b600 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (register, 0x5... | — | — |
| stmt_176 | StmtNode | assignment | 0x40b600 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (register, 0x5... | — | — |
| stmt_178 | StmtNode | assignment | 0x40b600 | 89 |
| expr_179 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x40b600 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | — | — |
| stmt_182 | StmtNode | call | 0x40b60c | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (ram, 0x4094e4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_184 | StmtNode | assignment | 0x40b60c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x135, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x40b60c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x135, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x40b60c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x135, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x40b60c | 95 |
| expr_191 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x135, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x40b60c | 96 |
| expr_193 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x135, 4) | — | — |
| stmt_194 | StmtNode | load | 0x40b614 | 97 |
| expr_195 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x40b618 | 98 |
| expr_197 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x40b61c | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x40b61c | 100 |
| expr_201 | ExprNode | None (ram, 0x40b670, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x40b62c | 101 |
| expr_203 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x40b62c | 102 |
| expr_205 | ExprNode | None (ram, 0x40b638, 1), (unique, 0x31500, 1) | — | — |
| stmt_206 | StmtNode | call | 0x40b634 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 4) (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x40b634 | 104 |
| expr_209 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x40b634 | 105 |
| expr_211 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x1e2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x40b634 | 106 |
| expr_213 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1e2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x40b634 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x40b638 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x40b638 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x40b638 | 110 |
| expr_221 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x40b638 | 111 |
| expr_223 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x40b638 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_226 | StmtNode | load | 0x40b640 | 113 |
| expr_227 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x40b640 | 114 |
| expr_229 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x40b640 | 115 |
| expr_231 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x40b644 | 116 |
| expr_233 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x40b644 | 117 |
| expr_235 | ExprNode | None (ram, 0x40b754, 1), (unique, 0x31300, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x40b648 | 118 |
| expr_237 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_238 | StmtNode | call | 0x40b648 | 119 |
| expr_239 | ExprNode | (unique, 0x10000156, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x40b648 | 120 |
| expr_241 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_242 | StmtNode | store | 0x40b648 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_244 | StmtNode | call | 0x40b648 | 122 |
| expr_245 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x40b648 | 123 |
| expr_247 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x40b648 | 124 |
| expr_249 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x1f3, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x40b648 | 125 |
| expr_251 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x40b648 | 126 |
| expr_253 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1f3, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x40b648 | 127 |
| expr_255 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x40b648 | 128 |
| expr_257 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000156, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x40b64c | 129 |
| expr_259 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x40b64c | 130 |
| expr_261 | ExprNode | None (ram, 0x40b640, 1), (unique, 0x31300, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x40b654 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x202, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x40b658 | 132 |
| expr_265 | ExprNode | None (ram, 0x40b6bc, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | load | 0x40b65c | 133 |
| expr_267 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x40b664 | 134 |
| expr_269 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (const, 0x80000000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x40b668 | 135 |
| expr_271 | ExprNode | (register, 0x4050, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x40b66c | 136 |
| expr_273 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x40b66c | 137 |
| expr_275 | ExprNode | None (ram, 0x40b688, 1), (unique, 0x31400, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x40b670 | 138 |
| expr_277 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x40b670 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x40b67c | 140 |
| expr_281 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | call | 0x40b680 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 4) (ram, 0x40a690, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_284 | StmtNode | assignment | 0x40b680 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x4048, 4), (const, 0x73, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x40b680 | 143 |
| expr_287 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x73, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x40b680 | 144 |
| expr_289 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x73, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x40b694 | 145 |
| expr_291 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x40b694 | 146 |
| expr_293 | ExprNode | None (ram, 0x40b6a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_294 | StmtNode | call | 0x40b69c | 147 |
| expr_295 | ExprNode | (register, 0x4000, 4) (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x40b69c | 148 |
| expr_297 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x40b69c | 149 |
| expr_299 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x90, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x40b69c | 150 |
| expr_301 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x90, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x40b69c | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (unique, 0x10000157, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x40b6a0 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x40b6a0 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x40b6a0 | 154 |
| expr_309 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x40b6a0 | 155 |
| expr_311 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x40b6a0 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_314 | StmtNode | load | 0x40b6a8 | 157 |
| expr_315 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x40b6a8 | 158 |
| expr_317 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x40b6a8 | 159 |
| expr_319 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x40b6ac | 160 |
| expr_321 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x40b6ac | 161 |
| expr_323 | ExprNode | None (ram, 0x40b754, 1), (unique, 0x31300, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x40b6b0 | 162 |
| expr_325 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_326 | StmtNode | call | 0x40b6b0 | 163 |
| expr_327 | ExprNode | (unique, 0x1000015f, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_328 | StmtNode | branch | 0x40b6b0 | 164 |
| expr_329 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_330 | StmtNode | store | 0x40b6b0 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_332 | StmtNode | call | 0x40b6b0 | 166 |
| expr_333 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x40b6b0 | 167 |
| expr_335 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x40b6b0 | 168 |
| expr_337 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xa1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x40b6b0 | 169 |
| expr_339 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x40b6b0 | 170 |
| expr_341 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x40b6b0 | 171 |
| expr_343 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x40b6b0 | 172 |
| expr_345 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000015f, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x40b6b4 | 173 |
| expr_347 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_348 | StmtNode | branch | 0x40b6b4 | 174 |
| expr_349 | ExprNode | None (ram, 0x40b6a8, 1), (unique, 0x31300, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x40b6c8 | 175 |
| expr_351 | ExprNode | (unique, 0x31500, 1) (ram, 0x95d958, 4), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x40b6c8 | 176 |
| expr_353 | ExprNode | None (ram, 0x40b6ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x40b6e4 | 177 |
| expr_355 | ExprNode | (register, 0x4018, 8) (register, 0x4010, 4) | — | — |
| stmt_356 | StmtNode | call | 0x40b6e8 | 178 |
| expr_357 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x1000008d, 8), (unique, 0x1000009d, 8), (u... | — | — |
| stmt_358 | StmtNode | assignment | 0x40b6e8 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xca, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x40b6e8 | 180 |
| expr_361 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xca, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x40b6e8 | 181 |
| expr_363 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xca, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x40b6e8 | 182 |
| expr_365 | ExprNode | (unique, 0x1000008d, 8) (const, 0x833c76, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x40b6e8 | 183 |
| expr_367 | ExprNode | (unique, 0x10000095, 8) (const, 0x8365bd, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x40b6e8 | 184 |
| expr_369 | ExprNode | (unique, 0x1000009d, 8) (const, 0x8365e6, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x40b6e8 | 185 |
| expr_371 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x40b6ec | 186 |
| expr_373 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x10000114, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x40b6ec | 187 |
| expr_375 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x40b6ec | 188 |
| expr_377 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x40b6ec | 189 |
| expr_379 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x40b6f8 | 190 |
| expr_381 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_382 | StmtNode | branch | 0x40b6f8 | 191 |
| expr_383 | ExprNode | None (ram, 0x40b704, 1), (unique, 0x31500, 1) | — | — |
| stmt_384 | StmtNode | call | 0x40b700 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 4) (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x40b700 | 193 |
| expr_387 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xd5, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x40b700 | 194 |
| expr_389 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xd5, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x40b704 | 195 |
| expr_391 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x40b704 | 196 |
| expr_393 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x40b704 | 197 |
| expr_395 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x40b704 | 198 |
| expr_397 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_398 | StmtNode | load | 0x40b70c | 199 |
| expr_399 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x40b70c | 200 |
| expr_401 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x40b70c | 201 |
| expr_403 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x40b710 | 202 |
| expr_405 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x40b710 | 203 |
| expr_407 | ExprNode | None (ram, 0x40b754, 1), (unique, 0x31300, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x40b714 | 204 |
| expr_409 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_410 | StmtNode | call | 0x40b714 | 205 |
| expr_411 | ExprNode | (unique, 0x10000160, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_412 | StmtNode | branch | 0x40b714 | 206 |
| expr_413 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_414 | StmtNode | store | 0x40b714 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_416 | StmtNode | call | 0x40b714 | 208 |
| expr_417 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x40b714 | 209 |
| expr_419 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x40b714 | 210 |
| expr_421 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xe6, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x40b714 | 211 |
| expr_423 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x40b714 | 212 |
| expr_425 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe6, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x40b714 | 213 |
| expr_427 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x40b714 | 214 |
| expr_429 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000160, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x40b718 | 215 |
| expr_431 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_432 | StmtNode | branch | 0x40b718 | 216 |
| expr_433 | ExprNode | None (ram, 0x40b70c, 1), (unique, 0x31300, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x40b72c | 217 |
| expr_435 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40b4c8 | (unique, 0x2800, 1) = int_sless((unique, 0x1000011c, 4), (const, 0x1200, 4)) | (unique, 0x2800, 1) | (unique, 0x1000011c, 4), (const, 0x1200, 4) | inferred |
| 1 | 0x40b4c8 | if ((unique, 0x2800, 1)) goto (ram, 0x40b500, 1) |  | (ram, 0x40b500, 1), (unique, 0x2800, 1) | inferred |
| 2 | 0x40b4c8 | (unique, 0x1000011c, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000011c, 4) | (register, 0x4010, 4) | inferred |
| 3 | 0x40b4ec | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 4 | 0x40b4f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 5 | 0x40b4f4 | (stack, 0xffffffffffffffd4, 4) = int2float((register, 0x4048, 8)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x4048, 8) | inferred |
| 6 | 0x40b4fc | branch((ram, 0x40b600, 1)) |  | (ram, 0x40b600, 1) | inferred |
| 7 | 0x40b50c | (unique, 0x2800, 1) = int_sless((unique, 0x10000120, 4), (const, 0x20005, 4)) | (unique, 0x2800, 1) | (unique, 0x10000120, 4), (const, 0x20005, 4) | inferred |
| 8 | 0x40b50c | if ((unique, 0x2800, 1)) goto (ram, 0x40b530, 1) |  | (ram, 0x40b530, 1), (unique, 0x2800, 1) | inferred |
| 9 | 0x40b50c | (unique, 0x10000120, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000120, 4) | (register, 0x4010, 4) | inferred |
| 10 | 0x40b514 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1200, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1200, 4) | inferred |
| 11 | 0x40b518 | if ((register, 0x108, 1)) goto (ram, 0x40b5a8, 1) |  | (ram, 0x40b5a8, 1), (register, 0x108, 1) | inferred |
| 12 | 0x40b51c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0xc000, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xc000, 4) | inferred |
| 13 | 0x40b520 | if ((register, 0x108, 1)) goto (ram, 0x40b4f0, 1) |  | (ram, 0x40b4f0, 1), (register, 0x108, 1) | inferred |
| 14 | 0x40b524 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xd000, 4) | inferred |
| 15 | 0x40b528 | if ((register, 0x108, 1)) goto (ram, 0x40b65c, 1) |  | (ram, 0x40b65c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x40b538 | (unique, 0x23d00, 4) = (register, 0x4010, 4) - (const, 0x2000a, 4) | (unique, 0x23d00, 4) | (register, 0x4010, 4), (const, 0x2000a, 4) | exact |
| 17 | 0x40b53c | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x23d00, 4) | inferred |
| 18 | 0x40b540 | if ((register, 0x105, 1)) goto (ram, 0x40b65c, 1) |  | (ram, 0x40b65c, 1), (register, 0x105, 1) | inferred |
| 19 | 0x40b54c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x20005, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x20005, 4) | inferred |
| 20 | 0x40b550 | if ((register, 0x108, 1)) goto (ram, 0x40b614, 1) |  | (ram, 0x40b614, 1), (register, 0x108, 1) | inferred |
| 21 | 0x40b55c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x20006, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x20006, 4) | inferred |
| 22 | 0x40b560 | if ((register, 0x108, 1)) goto (ram, 0x40b6bc, 1) |  | (ram, 0x40b6bc, 1), (register, 0x108, 1) | inferred |
| 23 | 0x40b564 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 24 | 0x40b568 | (register, 0x4048, 8) = int_right((unique, 0x10000124, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (unique, 0x10000124, 8), (const, 0x20, 8) | inferred |
| 25 | 0x40b568 | (unique, 0x10000124, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000124, 8) | (register, 0x4040, 8) | inferred |
| 26 | 0x40b56c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 27 | 0x40b56c | if ((unique, 0x31400, 1)) goto (ram, 0x40b720, 1) |  | (ram, 0x40b720, 1), (unique, 0x31400, 1) | inferred |
| 28 | 0x40b570 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x40b570 | (unique, 0xc200, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 30 | 0x40b574 | (register, 0x4050, 8) = int_right((unique, 0x1000012c, 8), (const, 0x20, 8)) | (register, 0x4050, 8) | (unique, 0x1000012c, 8), (const, 0x20, 8) | inferred |
| 31 | 0x40b574 | (unique, 0x1000012c, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000012c, 8) | (register, 0x4048, 8) | inferred |
| 32 | 0x40b578 | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 33 | 0x40b578 | if ((unique, 0x31400, 1)) goto (ram, 0x40b720, 1) |  | (ram, 0x40b720, 1), (unique, 0x31400, 1) | inferred |
| 34 | 0x40b57c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x40b57c | (unique, 0xc200, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 36 | 0x40b580 | (register, 0x4058, 8) = int_right((unique, 0x10000134, 8), (const, 0x20, 8)) | (register, 0x4058, 8) | (unique, 0x10000134, 8), (const, 0x20, 8) | inferred |
| 37 | 0x40b580 | (unique, 0x10000134, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000134, 8) | (register, 0x4050, 8) | inferred |
| 38 | 0x40b584 | (unique, 0x31400, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 39 | 0x40b584 | if ((unique, 0x31400, 1)) goto (ram, 0x40b720, 1) |  | (ram, 0x40b720, 1), (unique, 0x31400, 1) | inferred |
| 40 | 0x40b590 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 41 | 0x40b598 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 42 | 0x40b598 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 43 | 0x40b59c | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 44 | 0x40b5a0 | (register, 0x4000, 4) = (ram, 0x40a690, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x20006, 4), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x40a690, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 45 | 0x40b5a0 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x4040, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x4040, 4), (const, 0x1b0, 4) | inferred |
| 46 | 0x40b5a0 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4048, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4048, 4), (const, 0x1b0, 4) | inferred |
| 47 | 0x40b5a0 | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x4050, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x4050, 4), (const, 0x1b0, 4) | inferred |
| 48 | 0x40b5a0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1b0, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1b0, 4) | inferred |
| 49 | 0x40b5a0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1b0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1b0, 4) | inferred |
| 50 | 0x40b5b4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 51 | 0x40b5b4 | if ((unique, 0x31500, 1)) goto (ram, 0x40b5c0, 1) |  | (ram, 0x40b5c0, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x40b5bc | (register, 0x4000, 4) = (ram, 0x329230, 8)((const, 0x5, 4)) | (register, 0x4000, 4) | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 53 | 0x40b5bc | (unique, 0x10000145, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000145, 8) | (register, 0x4000, 4) | inferred |
| 54 | 0x40b5bc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x141, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x141, 4) | inferred |
| 55 | 0x40b5bc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x141, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x141, 4) | inferred |
| 56 | 0x40b5bc | (register, 0x4000, 8) = cast((unique, 0x10000145, 8)) | (register, 0x4000, 8) | (unique, 0x10000145, 8) | inferred |
| 57 | 0x40b5c0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x40b5c0 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 59 | 0x40b5c0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 60 | 0x40b5c0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 61 | 0x40b5c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 62 | 0x40b5c8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 63 | 0x40b5c8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 64 | 0x40b5c8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 65 | 0x40b5cc | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 66 | 0x40b5cc | if ((unique, 0x31300, 1)) goto (ram, 0x40b754, 1) |  | (ram, 0x40b754, 1), (unique, 0x31300, 1) | inferred |
| 67 | 0x40b5d0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 68 | 0x40b5d0 | (unique, 0x1000014d, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000014d, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 69 | 0x40b5d0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 70 | 0x40b5d0 | *((unique, 0x23700, 8)) = (const, 0xa004, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa004, 4) | exact |
| 71 | 0x40b5d0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 72 | 0x40b5d0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 73 | 0x40b5d0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x152, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x152, 4) | inferred |
| 74 | 0x40b5d0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 75 | 0x40b5d0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x152, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x152, 4) | inferred |
| 76 | 0x40b5d0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 77 | 0x40b5d0 | (unique, 0x72200, 1) = cast((unique, 0x1000014d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000014d, 1) | inferred |
| 78 | 0x40b5d4 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 79 | 0x40b5d4 | if ((unique, 0x31300, 1)) goto (ram, 0x40b5c8, 1) |  | (ram, 0x40b5c8, 1), (unique, 0x31300, 1) | inferred |
| 80 | 0x40b5dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 81 | 0x40b5e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x40b5e8 | (unique, 0xc200, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 83 | 0x40b5ec | (register, 0x5000, 4) = int2float((register, 0x4048, 8)) | (register, 0x5000, 4) | (register, 0x4048, 8) | inferred |
| 84 | 0x40b5f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x40b5f4 | (unique, 0xc200, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 86 | 0x40b5f8 | (register, 0x5000, 4) = int2float((register, 0x4048, 8)) | (register, 0x5000, 4) | (register, 0x4048, 8) | inferred |
| 87 | 0x40b600 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (register, 0x5000, 4) | inferred |
| 88 | 0x40b600 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (register, 0x5000, 4) | inferred |
| 89 | 0x40b600 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 90 | 0x40b600 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | inferred |
| 91 | 0x40b60c | (register, 0x4000, 4) = (ram, 0x4094e4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x4094e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 92 | 0x40b60c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x135, 4) | inferred |
| 93 | 0x40b60c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x135, 4) | inferred |
| 94 | 0x40b60c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x135, 4) | inferred |
| 95 | 0x40b60c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x135, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x135, 4) | inferred |
| 96 | 0x40b60c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x135, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x135, 4) | inferred |
| 97 | 0x40b614 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 98 | 0x40b618 | (register, 0x4050, 8) = int_right((register, 0x4048, 8), (const, 0x20, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 99 | 0x40b61c | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 100 | 0x40b61c | if ((unique, 0x31600, 1)) goto (ram, 0x40b670, 1) |  | (ram, 0x40b670, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x40b62c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 102 | 0x40b62c | if ((unique, 0x31500, 1)) goto (ram, 0x40b638, 1) |  | (ram, 0x40b638, 1), (unique, 0x31500, 1) | inferred |
| 103 | 0x40b634 | (register, 0x4000, 4) = (ram, 0x329230, 8)((const, 0x5, 4)) | (register, 0x4000, 4) | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 104 | 0x40b634 | (unique, 0x1000014e, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000014e, 8) | (register, 0x4000, 4) | inferred |
| 105 | 0x40b634 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1e2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1e2, 4) | inferred |
| 106 | 0x40b634 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1e2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1e2, 4) | inferred |
| 107 | 0x40b634 | (register, 0x4000, 8) = cast((unique, 0x1000014e, 8)) | (register, 0x4000, 8) | (unique, 0x1000014e, 8) | inferred |
| 108 | 0x40b638 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x40b638 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 110 | 0x40b638 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 111 | 0x40b638 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 112 | 0x40b638 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 113 | 0x40b640 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 114 | 0x40b640 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 115 | 0x40b640 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 116 | 0x40b644 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 117 | 0x40b644 | if ((unique, 0x31300, 1)) goto (ram, 0x40b754, 1) |  | (ram, 0x40b754, 1), (unique, 0x31300, 1) | inferred |
| 118 | 0x40b648 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 119 | 0x40b648 | (unique, 0x10000156, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000156, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 120 | 0x40b648 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 121 | 0x40b648 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 122 | 0x40b648 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 123 | 0x40b648 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 124 | 0x40b648 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1f3, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1f3, 4) | inferred |
| 125 | 0x40b648 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 126 | 0x40b648 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1f3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1f3, 4) | inferred |
| 127 | 0x40b648 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 128 | 0x40b648 | (unique, 0x72200, 1) = cast((unique, 0x10000156, 1)) | (unique, 0x72200, 1) | (unique, 0x10000156, 1) | inferred |
| 129 | 0x40b64c | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 130 | 0x40b64c | if ((unique, 0x31300, 1)) goto (ram, 0x40b640, 1) |  | (ram, 0x40b640, 1), (unique, 0x31300, 1) | inferred |
| 131 | 0x40b654 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x202, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x202, 4) | inferred |
| 132 | 0x40b658 | if ((register, 0x108, 1)) goto (ram, 0x40b6bc, 1) |  | (ram, 0x40b6bc, 1), (register, 0x108, 1) | inferred |
| 133 | 0x40b65c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 134 | 0x40b664 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (const, 0x80000000, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (const, 0x80000000, 8) | exact |
| 135 | 0x40b668 | (register, 0x4050, 8) = int_right((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4050, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 136 | 0x40b66c | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 137 | 0x40b66c | if ((unique, 0x31400, 1)) goto (ram, 0x40b688, 1) |  | (ram, 0x40b688, 1), (unique, 0x31400, 1) | inferred |
| 138 | 0x40b670 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 139 | 0x40b670 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 140 | 0x40b67c | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 141 | 0x40b680 | (register, 0x4000, 4) = (ram, 0x40a690, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x40a690, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 142 | 0x40b680 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x4048, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x4048, 4), (const, 0x73, 4) | inferred |
| 143 | 0x40b680 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x73, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x73, 4) | inferred |
| 144 | 0x40b680 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x73, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x73, 4) | inferred |
| 145 | 0x40b694 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 146 | 0x40b694 | if ((unique, 0x31500, 1)) goto (ram, 0x40b6a0, 1) |  | (ram, 0x40b6a0, 1), (unique, 0x31500, 1) | inferred |
| 147 | 0x40b69c | (register, 0x4000, 4) = (ram, 0x329230, 8)((const, 0x5, 4)) | (register, 0x4000, 4) | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 148 | 0x40b69c | (unique, 0x10000157, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000157, 8) | (register, 0x4000, 4) | inferred |
| 149 | 0x40b69c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x90, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x90, 4) | inferred |
| 150 | 0x40b69c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x90, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x90, 4) | inferred |
| 151 | 0x40b69c | (register, 0x4000, 8) = cast((unique, 0x10000157, 8)) | (register, 0x4000, 8) | (unique, 0x10000157, 8) | inferred |
| 152 | 0x40b6a0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 153 | 0x40b6a0 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 154 | 0x40b6a0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 155 | 0x40b6a0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 156 | 0x40b6a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 157 | 0x40b6a8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 158 | 0x40b6a8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 159 | 0x40b6a8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 160 | 0x40b6ac | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 161 | 0x40b6ac | if ((unique, 0x31300, 1)) goto (ram, 0x40b754, 1) |  | (ram, 0x40b754, 1), (unique, 0x31300, 1) | inferred |
| 162 | 0x40b6b0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 163 | 0x40b6b0 | (unique, 0x1000015f, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000015f, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 164 | 0x40b6b0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 165 | 0x40b6b0 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 166 | 0x40b6b0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 167 | 0x40b6b0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 168 | 0x40b6b0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa1, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa1, 4) | inferred |
| 169 | 0x40b6b0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 170 | 0x40b6b0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa1, 4) | inferred |
| 171 | 0x40b6b0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 172 | 0x40b6b0 | (unique, 0x72200, 1) = cast((unique, 0x1000015f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000015f, 1) | inferred |
| 173 | 0x40b6b4 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 174 | 0x40b6b4 | if ((unique, 0x31300, 1)) goto (ram, 0x40b6a8, 1) |  | (ram, 0x40b6a8, 1), (unique, 0x31300, 1) | inferred |
| 175 | 0x40b6c8 | (unique, 0x31500, 1) = int_notequal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 176 | 0x40b6c8 | if ((unique, 0x31500, 1)) goto (ram, 0x40b6ec, 1) |  | (ram, 0x40b6ec, 1), (unique, 0x31500, 1) | inferred |
| 177 | 0x40b6e4 | (register, 0x4018, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4018, 8) | (register, 0x4010, 4) | inferred |
| 178 | 0x40b6e8 | (ram, 0x3f9044, 8)((unique, 0x1000008d, 8), (unique, 0x1000009d, 8), (unique, 0x10000095, 8), (register, 0x4018, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x1000008d, 8), (unique, 0x1000009d, 8... | inferred |
| 179 | 0x40b6e8 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0xca, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xca, 4) | inferred |
| 180 | 0x40b6e8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xca, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xca, 4) | inferred |
| 181 | 0x40b6e8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xca, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xca, 4) | inferred |
| 182 | 0x40b6e8 | (unique, 0x1000008d, 8) = copy((const, 0x833c76, 8)) | (unique, 0x1000008d, 8) | (const, 0x833c76, 8) | inferred |
| 183 | 0x40b6e8 | (unique, 0x10000095, 8) = copy((const, 0x8365bd, 8)) | (unique, 0x10000095, 8) | (const, 0x8365bd, 8) | inferred |
| 184 | 0x40b6e8 | (unique, 0x1000009d, 8) = copy((const, 0x8365e6, 8)) | (unique, 0x1000009d, 8) | (const, 0x8365e6, 8) | inferred |
| 185 | 0x40b6e8 | (unique, 0x10000114, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8) | inferred |
| 186 | 0x40b6ec | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x10000114, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x10000114, 8) | inferred |
| 187 | 0x40b6ec | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 188 | 0x40b6ec | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 189 | 0x40b6ec | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 190 | 0x40b6f8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 191 | 0x40b6f8 | if ((unique, 0x31500, 1)) goto (ram, 0x40b704, 1) |  | (ram, 0x40b704, 1), (unique, 0x31500, 1) | inferred |
| 192 | 0x40b700 | (register, 0x4000, 4) = (ram, 0x329230, 8)((const, 0x5, 4)) | (register, 0x4000, 4) | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 193 | 0x40b700 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xd5, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xd5, 4) | inferred |
| 194 | 0x40b700 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd5, 4) | inferred |
| 195 | 0x40b704 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 196 | 0x40b704 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 197 | 0x40b704 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 198 | 0x40b704 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 199 | 0x40b70c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 200 | 0x40b70c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 201 | 0x40b70c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 202 | 0x40b710 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 203 | 0x40b710 | if ((unique, 0x31300, 1)) goto (ram, 0x40b754, 1) |  | (ram, 0x40b754, 1), (unique, 0x31300, 1) | inferred |
| 204 | 0x40b714 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 205 | 0x40b714 | (unique, 0x10000160, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000160, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 206 | 0x40b714 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 207 | 0x40b714 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 208 | 0x40b714 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 209 | 0x40b714 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 210 | 0x40b714 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xe6, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xe6, 4) | inferred |
| 211 | 0x40b714 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 212 | 0x40b714 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe6, 4) | inferred |
| 213 | 0x40b714 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 214 | 0x40b714 | (unique, 0x72200, 1) = cast((unique, 0x10000160, 1)) | (unique, 0x72200, 1) | (unique, 0x10000160, 1) | inferred |
| 215 | 0x40b718 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 216 | 0x40b718 | if ((unique, 0x31300, 1)) goto (ram, 0x40b70c, 1) |  | (ram, 0x40b70c, 1), (unique, 0x31300, 1) | inferred |
| 217 | 0x40b72c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 218 | 0x40b72c | if ((unique, 0x31500, 1)) goto (ram, 0x40b738, 1) |  | (ram, 0x40b738, 1), (unique, 0x31500, 1) | inferred |
| 219 | 0x40b734 | (register, 0x4000, 4) = (ram, 0x329230, 8)((const, 0x5, 4)) | (register, 0x4000, 4) | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 220 | 0x40b734 | (unique, 0x1000013c, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000013c, 8) | (register, 0x4000, 4) | inferred |
| 221 | 0x40b734 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1bc, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1bc, 4) | inferred |
| 222 | 0x40b734 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1bc, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1bc, 4) | inferred |
| 223 | 0x40b734 | (register, 0x4000, 8) = cast((unique, 0x1000013c, 8)) | (register, 0x4000, 8) | (unique, 0x1000013c, 8) | inferred |
| 224 | 0x40b738 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 225 | 0x40b738 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 226 | 0x40b738 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 227 | 0x40b738 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 228 | 0x40b738 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 229 | 0x40b740 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 230 | 0x40b740 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 231 | 0x40b740 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 232 | 0x40b744 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 233 | 0x40b744 | if ((unique, 0x31300, 1)) goto (ram, 0x40b754, 1) |  | (ram, 0x40b754, 1), (unique, 0x31300, 1) | inferred |
| 234 | 0x40b748 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 235 | 0x40b748 | (unique, 0x10000144, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000144, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 236 | 0x40b748 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 237 | 0x40b748 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 238 | 0x40b748 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 239 | 0x40b748 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 240 | 0x40b748 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1cd, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1cd, 4) | inferred |
| 241 | 0x40b748 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 242 | 0x40b748 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1cd, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1cd, 4) | inferred |
| 243 | 0x40b748 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 244 | 0x40b748 | (unique, 0x72200, 1) = cast((unique, 0x10000144, 1)) | (unique, 0x72200, 1) | (unique, 0x10000144, 1) | inferred |
| 245 | 0x40b74c | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 246 | 0x40b74c | if ((unique, 0x31300, 1)) goto (ram, 0x40b740, 1) |  | (ram, 0x40b740, 1), (unique, 0x31300, 1) | inferred |
| 247 | 0x40b754 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 248 | 0x40b754 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 249 | 0x40b754 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0... | inferred |
| 250 | 0x40b754 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 251 | 0x40b758 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 252 | 0x40b758 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 253 | 0x40b764 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 254 | 0x40b764 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 255 | 0x40b764 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 256 | 0x40b764 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 257 | 0x40b764 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 258 | 0x40b764 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 259 | 0x40b764 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 260 | 0x40b764 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 261 | 0x40b764 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 262 | 0x40b764 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 263 | 0x40b764 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 264 | 0x40b764 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 265 | 0x40b764 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 266 | 0x40b764 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 267 | 0x40b764 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 268 | 0x40b764 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 269 | 0x40b764 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 270 | 0x40b764 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 271 | 0x40b764 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 272 | 0x40b764 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 273 | 0x40b764 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 274 | 0x40b764 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 275 | 0x40b764 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 276 | 0x40b764 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 277 | 0x40b764 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 278 | 0x40b764 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 279 | 0x40b764 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 280 | 0x40b764 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 281 | 0x40b764 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 282 | 0x40b764 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 283 | 0x40b764 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 284 | 0x40b764 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 285 | 0x40b764 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 286 | 0x40b764 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 287 | 0x40b764 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 288 | 0x40b764 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x40b4a8\n0x40b4c8"]
    BB1["Block 1\n0x40b500\n0x40b50c"]
    BB2["Block 2\n0x40b530\n0x40b540"]
    BB3["Block 3\n0x40b544\n0x40b550"]
    BB4["Block 4\n0x40b554\n0x40b560"]
    BB5["Block 5\n0x40b564\n0x40b56c"]
    BB6["Block 6\n0x40b570\n0x40b578"]
    BB7["Block 7\n0x40b57c\n0x40b584"]
    BB8["Block 8\n0x40b720\n0x40b72c"]
    BB9["Block 9\n0x40b730\n0x40b734"]
    BB10["Block 10\n0x40b738\n0x40b73c"]
    BB11["Block 11\n0x40b740\n0x40b744"]
    BB12["Block 12\n0x40b748\n0x40b748"]
    BB13["Block 13\n0x40b748\n0x40b748"]
    BB14["Block 14\n0x40b748\n0x40b74c"]
    BB15["Block 15\n0x40b758\n0x40b764"]
    BB16["Block 16\n0x40b588\n0x40b764"]
    BB17["Block 17\n0x40b510\n0x40b518"]
    BB18["Block 18\n0x40b51c\n0x40b520"]
    BB19["Block 19\n0x40b524\n0x40b528"]
    BB20["Block 20\n0x40b4cc\n0x40b4ec"]
    BB21["Block 21\n0x40b654\n0x40b658"]
    BB22["Block 22\n0x40b5a8\n0x40b5b4"]
    BB23["Block 23\n0x40b5b8\n0x40b5bc"]
    BB24["Block 24\n0x40b5c0\n0x40b5c4"]
    BB25["Block 25\n0x40b5c8\n0x40b5cc"]
    BB26["Block 26\n0x40b5d0\n0x40b5d0"]
    BB27["Block 27\n0x40b5d0\n0x40b5d0"]
    BB28["Block 28\n0x40b5d0\n0x40b5d4"]
    BB29["Block 29\n0x40b758\n0x40b764"]
    BB30["Block 30\n0x40b614\n0x40b61c"]
    BB31["Block 31\n0x40b620\n0x40b62c"]
    BB32["Block 32\n0x40b630\n0x40b634"]
    BB33["Block 33\n0x40b638\n0x40b63c"]
    BB34["Block 34\n0x40b640\n0x40b644"]
    BB35["Block 35\n0x40b648\n0x40b648"]
    BB36["Block 36\n0x40b648\n0x40b648"]
    BB37["Block 37\n0x40b648\n0x40b64c"]
    BB38["Block 38\n0x40b758\n0x40b764"]
    BB39["Block 39\n0x40b65c\n0x40b66c"]
    BB40["Block 40\n0x40b688\n0x40b694"]
    BB41["Block 41\n0x40b698\n0x40b69c"]
    BB42["Block 42\n0x40b6a0\n0x40b6a4"]
    BB43["Block 43\n0x40b6a8\n0x40b6ac"]
    BB44["Block 44\n0x40b6b0\n0x40b6b0"]
    BB45["Block 45\n0x40b6b0\n0x40b6b0"]
    BB46["Block 46\n0x40b6b0\n0x40b6b4"]
    BB47["Block 47\n0x40b758\n0x40b764"]
    BB48["Block 48\n0x40b670\n0x40b764"]
    BB49["Block 49\n0x40b5dc\n0x40b5fc"]
    BB50["Block 50\n0x40b6bc\n0x40b6c8"]
    BB51["Block 51\n0x40b6cc\n0x40b6e8"]
    BB52["Block 52\n0x40b6ec\n0x40b6f8"]
    BB53["Block 53\n0x40b6fc\n0x40b700"]
    BB54["Block 54\n0x40b704\n0x40b708"]
    BB55["Block 55\n0x40b70c\n0x40b710"]
    BB56["Block 56\n0x40b754\n0x40b764"]
    BB57["Block 57\n0x40b714\n0x40b714"]
    BB58["Block 58\n0x40b714\n0x40b714"]
    BB59["Block 59\n0x40b714\n0x40b718"]
    BB60["Block 60\n0x40b758\n0x40b764"]
    BB61["Block 61\n0x40b4f0\n0x40b4fc"]
    BB62["Block 62\n0x40b600\n0x40b764"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB20
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB17
    BB2 -->|"branch false"| BB39
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB30
    BB4 -->|"branch false"| BB50
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB16
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB56
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB11
    BB14 -->|"branch true"| BB60
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB22
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB61
    BB19 -->|"branch false"| BB39
    BB19 -->|"branch true"| BB50
    BB20 -->|"switch case"| BB61
    BB20 -->|"switch case"| BB50
    BB20 -->|"switch case"| BB49
    BB20 -->|"switch case"| BB39
    BB20 -->|"switch case"| BB30
    BB20 -->|"switch case"| BB22
    BB20 -->|"switch case"| BB21
    BB21 -->|"branch false"| BB50
    BB21 -->|"branch true"| BB39
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB56
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB25
    BB28 -->|"branch true"| BB60
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB48
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB56
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB34
    BB37 -->|"branch true"| BB60
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB48
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB56
    BB43 -->|"branch true"| BB46
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB43
    BB46 -->|"branch true"| BB60
    BB49 -->|"fallthrough"| BB62
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB59
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB55
    BB59 -->|"branch true"| BB60
    BB61 -->|"fallthrough"| BB62
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40b4a8 | 0x40b4c8 | 0 | 2 |
| 1 | 0x40b500 | 0x40b50c | 1 | 2 |
| 2 | 0x40b530 | 0x40b540 | 1 | 2 |
| 3 | 0x40b544 | 0x40b550 | 1 | 2 |
| 4 | 0x40b554 | 0x40b560 | 1 | 2 |
| 5 | 0x40b564 | 0x40b56c | 1 | 2 |
| 6 | 0x40b570 | 0x40b578 | 1 | 2 |
| 7 | 0x40b57c | 0x40b584 | 1 | 2 |
| 8 | 0x40b720 | 0x40b72c | 3 | 2 |
| 9 | 0x40b730 | 0x40b734 | 1 | 1 |
| 10 | 0x40b738 | 0x40b73c | 2 | 1 |
| 11 | 0x40b740 | 0x40b744 | 2 | 2 |
| 12 | 0x40b748 | 0x40b748 | 1 | 2 |
| 13 | 0x40b748 | 0x40b748 | 1 | 1 |
| 14 | 0x40b748 | 0x40b74c | 2 | 2 |
| 15 | 0x40b758 | 0x40b764 | 1 | 0 |
| 16 | 0x40b588 | 0x40b764 | 1 | 0 |
| 17 | 0x40b510 | 0x40b518 | 1 | 2 |
| 18 | 0x40b51c | 0x40b520 | 1 | 2 |
| 19 | 0x40b524 | 0x40b528 | 1 | 2 |
| 20 | 0x40b4cc | 0x40b4ec | 1 | 7 |
| 21 | 0x40b654 | 0x40b658 | 1 | 2 |
| 22 | 0x40b5a8 | 0x40b5b4 | 2 | 2 |
| 23 | 0x40b5b8 | 0x40b5bc | 1 | 1 |
| 24 | 0x40b5c0 | 0x40b5c4 | 2 | 1 |
| 25 | 0x40b5c8 | 0x40b5cc | 2 | 2 |
| 26 | 0x40b5d0 | 0x40b5d0 | 1 | 2 |
| 27 | 0x40b5d0 | 0x40b5d0 | 1 | 1 |
| 28 | 0x40b5d0 | 0x40b5d4 | 2 | 2 |
| 29 | 0x40b758 | 0x40b764 | 1 | 0 |
| 30 | 0x40b614 | 0x40b61c | 2 | 2 |
| 31 | 0x40b620 | 0x40b62c | 1 | 2 |
| 32 | 0x40b630 | 0x40b634 | 1 | 1 |
| 33 | 0x40b638 | 0x40b63c | 2 | 1 |
| 34 | 0x40b640 | 0x40b644 | 2 | 2 |
| 35 | 0x40b648 | 0x40b648 | 1 | 2 |
| 36 | 0x40b648 | 0x40b648 | 1 | 1 |
| 37 | 0x40b648 | 0x40b64c | 2 | 2 |
| 38 | 0x40b758 | 0x40b764 | 1 | 0 |
| 39 | 0x40b65c | 0x40b66c | 4 | 2 |
| 40 | 0x40b688 | 0x40b694 | 1 | 2 |
| 41 | 0x40b698 | 0x40b69c | 1 | 1 |
| 42 | 0x40b6a0 | 0x40b6a4 | 2 | 1 |
| 43 | 0x40b6a8 | 0x40b6ac | 2 | 2 |
| 44 | 0x40b6b0 | 0x40b6b0 | 1 | 2 |
| 45 | 0x40b6b0 | 0x40b6b0 | 1 | 1 |
| 46 | 0x40b6b0 | 0x40b6b4 | 2 | 2 |
| 47 | 0x40b758 | 0x40b764 | 1 | 0 |
| 48 | 0x40b670 | 0x40b764 | 2 | 0 |
| 49 | 0x40b5dc | 0x40b5fc | 1 | 1 |
| 50 | 0x40b6bc | 0x40b6c8 | 4 | 2 |
| 51 | 0x40b6cc | 0x40b6e8 | 1 | 1 |
| 52 | 0x40b6ec | 0x40b6f8 | 2 | 2 |
| 53 | 0x40b6fc | 0x40b700 | 1 | 1 |
| 54 | 0x40b704 | 0x40b708 | 2 | 1 |
| 55 | 0x40b70c | 0x40b710 | 2 | 2 |
| 56 | 0x40b754 | 0x40b764 | 5 | 0 |
| 57 | 0x40b714 | 0x40b714 | 1 | 2 |
| 58 | 0x40b714 | 0x40b714 | 1 | 1 |
| 59 | 0x40b714 | 0x40b718 | 2 | 2 |
| 60 | 0x40b758 | 0x40b764 | 1 | 0 |
| 61 | 0x40b4f0 | 0x40b4fc | 2 | 1 |
| 62 | 0x40b600 | 0x40b764 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 57 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x40b4a8\n0x40b4cb"]
    BB1["Block 1\n0x40b4cc\n0x40b4db"]
    BB2["Block 2\n0x40b4dc\n0x40b4eb"]
    BB3["Block 3\n0x40b4ec\n0x40b4ef"]
    BB4["Block 4\n0x40b4f0\n0x40b4ff"]
    BB5["Block 5\n0x40b500\n0x40b50f"]
    BB6["Block 6\n0x40b510\n0x40b51b"]
    BB7["Block 7\n0x40b51c\n0x40b523"]
    BB8["Block 8\n0x40b524\n0x40b52b"]
    BB9["Block 9\n0x40b52c\n0x40b52f"]
    BB10["Block 10\n0x40b530\n0x40b543"]
    BB11["Block 11\n0x40b544\n0x40b553"]
    BB12["Block 12\n0x40b554\n0x40b563"]
    BB13["Block 13\n0x40b564\n0x40b56f"]
    BB14["Block 14\n0x40b570\n0x40b57b"]
    BB15["Block 15\n0x40b57c\n0x40b587"]
    BB16["Block 16\n0x40b588\n0x40b5a7"]
    BB17["Block 17\n0x40b5a8\n0x40b5b7"]
    BB18["Block 18\n0x40b5b8\n0x40b5bf"]
    BB19["Block 19\n0x40b5c0\n0x40b5c7"]
    BB20["Block 20\n0x40b5c8\n0x40b5cf"]
    BB21["Block 21\n0x40b5d0\n0x40b5d7"]
    BB22["Block 22\n0x40b5d8\n0x40b5db"]
    BB23["Block 23\n0x40b5dc\n0x40b5ff"]
    BB24["Block 24\n0x40b600\n0x40b613"]
    BB25["Block 25\n0x40b614\n0x40b61f"]
    BB26["Block 26\n0x40b620\n0x40b62f"]
    BB27["Block 27\n0x40b630\n0x40b637"]
    BB28["Block 28\n0x40b638\n0x40b63f"]
    BB29["Block 29\n0x40b640\n0x40b647"]
    BB30["Block 30\n0x40b648\n0x40b64f"]
    BB31["Block 31\n0x40b650\n0x40b653"]
    BB32["Block 32\n0x40b654\n0x40b65b"]
    BB33["Block 33\n0x40b65c\n0x40b66f"]
    BB34["Block 34\n0x40b670\n0x40b687"]
    BB35["Block 35\n0x40b688\n0x40b697"]
    BB36["Block 36\n0x40b698\n0x40b69f"]
    BB37["Block 37\n0x40b6a0\n0x40b6a7"]
    BB38["Block 38\n0x40b6a8\n0x40b6af"]
    BB39["Block 39\n0x40b6b0\n0x40b6b7"]
    BB40["Block 40\n0x40b6b8\n0x40b6bb"]
    BB41["Block 41\n0x40b6bc\n0x40b6cb"]
    BB42["Block 42\n0x40b6cc\n0x40b6eb"]
    BB43["Block 43\n0x40b6ec\n0x40b6fb"]
    BB44["Block 44\n0x40b6fc\n0x40b703"]
    BB45["Block 45\n0x40b704\n0x40b70b"]
    BB46["Block 46\n0x40b70c\n0x40b713"]
    BB47["Block 47\n0x40b714\n0x40b71b"]
    BB48["Block 48\n0x40b71c\n0x40b71f"]
    BB49["Block 49\n0x40b720\n0x40b72f"]
    BB50["Block 50\n0x40b730\n0x40b737"]
    BB51["Block 51\n0x40b738\n0x40b73f"]
    BB52["Block 52\n0x40b740\n0x40b747"]
    BB53["Block 53\n0x40b748\n0x40b74f"]
    BB54["Block 54\n0x40b750\n0x40b753"]
    BB55["Block 55\n0x40b754\n0x40b757"]
    BB56["Block 56\n0x40b758\n0x40b767"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB32
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB41
    BB3 -->|"COMPUTED JUMP"| BB23
    BB3 -->|"COMPUTED JUMP"| BB33
    BB3 -->|"COMPUTED JUMP"| BB25
    BB3 -->|"COMPUTED JUMP"| BB17
    BB4 -->|"UNCONDITIONAL JUMP"| BB24
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB33
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB41
    BB10 -->|"CONDITIONAL JUMP"| BB33
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB25
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB41
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB49
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB49
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB49
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB56
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB55
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB20
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB56
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB56
    BB25 -->|"CONDITIONAL JUMP"| BB34
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB55
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB29
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB56
    BB32 -->|"CONDITIONAL JUMP"| BB41
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB56
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB55
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB38
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB56
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB55
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB46
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB56
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB52
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB56
    BB55 -->|"FALL THROUGH"| BB56
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40b4a8 | 0x40b4cb | 9 |
| 1 | 0x40b4cc | 0x40b4db | 4 |
| 2 | 0x40b4dc | 0x40b4eb | 4 |
| 3 | 0x40b4ec | 0x40b4ef | 1 |
| 4 | 0x40b4f0 | 0x40b4ff | 4 |
| 5 | 0x40b500 | 0x40b50f | 4 |
| 6 | 0x40b510 | 0x40b51b | 3 |
| 7 | 0x40b51c | 0x40b523 | 2 |
| 8 | 0x40b524 | 0x40b52b | 2 |
| 9 | 0x40b52c | 0x40b52f | 1 |
| 10 | 0x40b530 | 0x40b543 | 5 |
| 11 | 0x40b544 | 0x40b553 | 4 |
| 12 | 0x40b554 | 0x40b563 | 4 |
| 13 | 0x40b564 | 0x40b56f | 3 |
| 14 | 0x40b570 | 0x40b57b | 3 |
| 15 | 0x40b57c | 0x40b587 | 3 |
| 16 | 0x40b588 | 0x40b5a7 | 8 |
| 17 | 0x40b5a8 | 0x40b5b7 | 4 |
| 18 | 0x40b5b8 | 0x40b5bf | 2 |
| 19 | 0x40b5c0 | 0x40b5c7 | 2 |
| 20 | 0x40b5c8 | 0x40b5cf | 2 |
| 21 | 0x40b5d0 | 0x40b5d7 | 2 |
| 22 | 0x40b5d8 | 0x40b5db | 1 |
| 23 | 0x40b5dc | 0x40b5ff | 9 |
| 24 | 0x40b600 | 0x40b613 | 5 |
| 25 | 0x40b614 | 0x40b61f | 3 |
| 26 | 0x40b620 | 0x40b62f | 4 |
| 27 | 0x40b630 | 0x40b637 | 2 |
| 28 | 0x40b638 | 0x40b63f | 2 |
| 29 | 0x40b640 | 0x40b647 | 2 |
| 30 | 0x40b648 | 0x40b64f | 2 |
| 31 | 0x40b650 | 0x40b653 | 1 |
| 32 | 0x40b654 | 0x40b65b | 2 |
| 33 | 0x40b65c | 0x40b66f | 5 |
| 34 | 0x40b670 | 0x40b687 | 6 |
| 35 | 0x40b688 | 0x40b697 | 4 |
| 36 | 0x40b698 | 0x40b69f | 2 |
| 37 | 0x40b6a0 | 0x40b6a7 | 2 |
| 38 | 0x40b6a8 | 0x40b6af | 2 |
| 39 | 0x40b6b0 | 0x40b6b7 | 2 |
| 40 | 0x40b6b8 | 0x40b6bb | 1 |
| 41 | 0x40b6bc | 0x40b6cb | 4 |
| 42 | 0x40b6cc | 0x40b6eb | 8 |
| 43 | 0x40b6ec | 0x40b6fb | 4 |
| 44 | 0x40b6fc | 0x40b703 | 2 |
| 45 | 0x40b704 | 0x40b70b | 2 |
| 46 | 0x40b70c | 0x40b713 | 2 |
| 47 | 0x40b714 | 0x40b71b | 2 |
| 48 | 0x40b71c | 0x40b71f | 1 |
| 49 | 0x40b720 | 0x40b72f | 4 |
| 50 | 0x40b730 | 0x40b737 | 2 |
| 51 | 0x40b738 | 0x40b73f | 2 |
| 52 | 0x40b740 | 0x40b747 | 2 |
| 53 | 0x40b748 | 0x40b74f | 2 |
| 54 | 0x40b750 | 0x40b753 | 1 |
| 55 | 0x40b754 | 0x40b757 | 1 |
| 56 | 0x40b758 | 0x40b767 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 16 |
| 1 | 17 |
| 17 | 18 |
| 18 | 19 |
| 0 | 20 |
| 20 | 21 |
| 0 | 22 |
| 22 | 23 |
| 22 | 24 |
| 0 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 0 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 0 | 48 |
| 20 | 49 |
| 0 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 52 | 54 |
| 0 | 61 |
| 0 | 62 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 20 | — | 7 | 0..6 | 61, 50, 49, 39, 30, 22, 21 | out_edges=7 |
| indirect_branch | 20 | 0x40b4ec | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Source | ALsource * |
| parameter | Context | ALCcontext * |
| parameter | prop | SrcIntProp |
| parameter | values | ALint64SOFT * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a690, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x4094e4, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x40a690, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x1a, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetSourcei64v["SetSourcei64v"]
    alSourcei64SOFT_caller["alSourcei64SOFT"]
    alSourcei64SOFT_caller --> SetSourcei64v
    alSourcei64vSOFT_caller["alSourcei64vSOFT"]
    alSourcei64vSOFT_caller --> SetSourcei64v
    alSource3i64SOFT_caller["alSource3i64SOFT"]
    alSource3i64SOFT_caller --> SetSourcei64v
    SetSourceiv_callee["SetSourceiv"]
    SetSourcei64v -->|"call"| SetSourceiv_callee
    raise_callee["raise"]
    SetSourcei64v -->|"call"| raise_callee
    None_callee[""]
    SetSourcei64v -->|"call"| None_callee
    None_callee[""]
    SetSourcei64v -->|"call"| None_callee
    SetSourcefv_callee["SetSourcefv"]
    SetSourcei64v -->|"call"| SetSourcefv_callee
    raise_callee["raise"]
    SetSourcei64v -->|"call"| raise_callee
    None_callee[""]
    SetSourcei64v -->|"call"| None_callee
    None_callee[""]
    SetSourcei64v -->|"call"| None_callee
    SetSourceiv_callee["SetSourceiv"]
    SetSourcei64v -->|"call"| SetSourceiv_callee
    raise_callee["raise"]
    SetSourcei64v -->|"call"| raise_callee
    None_callee[""]
    SetSourcei64v -->|"call"| None_callee
    None_callee[""]
    SetSourcei64v -->|"call"| None_callee
    al_print_callee["al_print"]
    SetSourcei64v -->|"call"| al_print_callee
    raise_callee["raise"]
    SetSourcei64v -->|"call"| raise_callee
    None_callee[""]
    SetSourcei64v -->|"call"| None_callee
    None_callee[""]
    SetSourcei64v -->|"call"| None_callee
    raise_callee["raise"]
    SetSourcei64v -->|"call"| raise_callee
    None_callee[""]
    SetSourcei64v -->|"call"| None_callee
    None_callee[""]
    SetSourcei64v -->|"call"| None_callee
    None_callee[""]
    SetSourcei64v -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alSourcei64SOFT` | `—` | `0x40b350` |
| `alSourcei64vSOFT` | `—` | `0x40b88c` |
| `alSource3i64SOFT` | `—` | `0x40b768` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetSourceiv` | `—` | `0x40a690` | `0x40b5a0` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40b5bc` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40b5d0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40b5d0` | No | No |  |
| `SetSourcefv` | `—` | `0x4094e4` | `0x40b60c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40b634` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40b648` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40b648` | No | No |  |
| `SetSourceiv` | `—` | `0x40a690` | `0x40b680` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40b69c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40b6b0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40b6b0` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x40b6e8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40b700` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40b714` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40b714` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40b734` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40b748` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40b748` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40b754` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c7c8` | — | — | INDIRECTION | No | Yes |
| `0x89ee20` | — | — | DATA | No | Yes |
| `0x40b444` | alSourcei64SOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b7e4` | alSource3i64SOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b9cc` | alSourcei64vSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
