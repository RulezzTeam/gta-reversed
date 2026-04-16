# Function: `alIsExtensionPresent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406a48` |
| **Signature** | `ALboolean alIsExtensionPresent(ALchar * extName)` |
| **Return Type** | `typedef ALboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x406a48` .. `0x406b47` |

## Function Metadata

**Comment:**

alExtension.c:50
DWARF DIE: 21a20a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x406a48
 * Signature: ALboolean alIsExtensionPresent(ALchar * extName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strncasecmp @ 0x325660 | <EXTERNAL>
 * CALLEE: isspace @ 0x325b80 | <EXTERNAL>
 * CALLEE: strchr @ 0x31c350 | <EXTERNAL>
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALenum * | ALenum
 * TYPE: byte * | byte
 * TYPE: typedef ALboolean uchar | typedef ALboolean uchar
 * TYPE: ALchar * | ALchar
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alExtension.c:50
   DWARF DIE: 21a20a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALboolean alIsExtensionPresent(ALchar *extName)

{
  ALenum *pAVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  ALCcontext *context;
  size_t __n;
  ALboolean AVar6;
  byte *__s1;
  
                    /* Unresolved local var: ALboolean ret@[???]
                       Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: char * ptr@[???]
                       Unresolved local var: size_t len@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    AVar6 = '\0';
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: int _al_err@[???] */
    if (extName == (ALchar *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) {
          ClearExclusiveLocal();
          break;
        }
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar4) {
          *pAVar1 = 0xa003;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    else {
      __n = strlen((char *)extName);
      __s1 = context->ExtensionList;
      if (__s1 != (byte *)0x0) {
        bVar2 = *__s1;
        while (bVar2 != 0) {
          iVar5 = strncasecmp((char *)__s1,(char *)extName,__n);
          if ((iVar5 == 0) && ((__s1[__n] == 0 || (iVar5 = isspace((uint)__s1[__n]), iVar5 != 0))))
          {
            AVar6 = '\x01';
            goto LAB_00406b20;
          }
          __s1 = (byte *)strchr((char *)__s1,0x20);
          if (__s1 == (byte *)0x0) break;
          do {
            __s1 = __s1 + 1;
            bVar2 = *__s1;
            iVar5 = isspace((uint)bVar2);
          } while (iVar5 != 0);
        }
      }
    }
    AVar6 = '\0';
LAB_00406b20:
    ALCcontext_DecRef(context);
  }
  return AVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x406a60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x406a60` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x406a68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x406a68` | **CBRANCH** | `` | `(ram, 0x406adc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x406a6c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x406a6c` | **CBRANCH** | `` | `(ram, 0x406ae4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x406a74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10000069, 8)` | Direct function call |
| 7 | `0x406a74` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x406a74` | **CAST** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x406a78` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x406a78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x406a80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x406a80` | **CBRANCH** | `` | `(ram, 0x406b1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x406a84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 14 | `0x406a88` | **INT_NOTEQUAL** | `(unique, 0x10000065, 1)` | `(unique, 0x10000067, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x406a88` | **CBRANCH** | `` | `(ram, 0x406b1c, 1), (unique, 0x10000065, 1)` | Conditional branch based on boolean condition |
| 16 | `0x406a88` | **MULTIEQUAL** | `(unique, 0x1000005d, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x406a88` | **MULTIEQUAL** | `(unique, 0x10000066, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x406a88` | **MULTIEQUAL** | `(unique, 0x10000067, 1)` | `(unique, 0x4a100, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x406a98` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (unique, 0x10000071, 8), (unique, 0x10000079, 8),...` | Direct function call |
| 20 | `0x406a98` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x10000066, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x406a98` | **CAST** | `(unique, 0x10000071, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 22 | `0x406a98` | **CAST** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x406a9c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x406a9c` | **CBRANCH** | `` | `(ram, 0x406ab0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 25 | `0x406aa0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005d, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x406aa0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x406aa4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x406aa4` | **CBRANCH** | `` | `(ram, 0x406b40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x406aa4` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x406aa8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325b80, 8), (register, 0x4000, 4)` | Direct function call |
| 31 | `0x406aa8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x406aac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x406aac` | **CBRANCH** | `` | `(ram, 0x406b40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x406ab0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x406ab8` | **CALL** | `(unique, 0x10000089, 8)` | `(ram, 0x31c350, 8), (unique, 0x10000081, 8), (const, 0x20, 4)` | Direct function call |
| 36 | `0x406ab8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x406ab8` | **CAST** | `(unique, 0x10000081, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 38 | `0x406ab8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 39 | `0x406ac0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x406ac0` | **CBRANCH** | `` | `(ram, 0x406b1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x406ac4` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x406ac4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 43 | `0x406ac4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x406ac4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x406acc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325b80, 8), (register, 0x4000, 4)` | Direct function call |
| 46 | `0x406acc` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x406acc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x406ad0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x406ad0` | **CBRANCH** | `` | `(ram, 0x406ac4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x406adc` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 51 | `0x406ae0` | **BRANCH** | `` | `(ram, 0x406b28, 1)` | Unconditional jump to target address |
| 52 | `0x406af0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x406af0` | **CBRANCH** | `` | `(ram, 0x406afc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x406af8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 55 | `0x406af8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x406afc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x406afc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x406b04` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 59 | `0x406b04` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x406b08` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x406b08` | **CBRANCH** | `` | `(ram, 0x406b18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 62 | `0x406b0c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 63 | `0x406b0c` | **CALLOTHER** | `(unique, 0x10000068, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 64 | `0x406b0c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 65 | `0x406b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 66 | `0x406b0c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 67 | `0x406b0c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x406b0c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x406b0c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x406b0c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000068, 1)` | Type cast without changing bit representation |
| 71 | `0x406b10` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 72 | `0x406b10` | **CBRANCH** | `` | `(ram, 0x406b04, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 73 | `0x406b18` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 74 | `0x406b1c` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 75 | `0x406b1c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (unique, 0x10000066, 1), (ram, 0x9b45fd, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x406b20` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x406b20` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x406b24` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 79 | `0x406b24` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x406b28` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x406b28` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x406b3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 83 | `0x406b3c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 84 | `0x406b3c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 85 | `0x406b40` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 86 | `0x406b40` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x406b44` | **BRANCH** | `` | `(ram, 0x406b20, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 136 | 634 | 498 |
| __s1 | (unique, 0x1000005d, 8) | ? | — | 59 | 643 | 584 |
| __s1 | (register, 0x4000, 8) | ? | — | 73 | 644 | 571 |
| __s1 | (register, 0x40b0, 8) | ? | — | 40 | 635 | 595 |
| __s1 | (register, 0x40b0, 8) | ? | — | 75 | 456 | 381 |
| __s1 | (register, 0x40b0, 8) | ? | — | 75 | 635 | 560 |
| AVar6 | (register, 0x40a0, 1) | ? | — | 330 | 607 | 277 |
| AVar6 | (register, 0x40a0, 1) | ? | — | 607 | 608 | 1 |
| AVar6 | (register, 0x40a0, 1) | ? | — | 606 | 607 | 1 |
| AVar6 | (register, 0x40a0, 1) | ? | — | 608 | 612 | 4 |
| AVar6 | (register, 0x40a0, 1) | ? | — | 608 | 611 | 3 |
| extName | (register, 0x4000, 8) | ? | — | 34 | 642 | 608 |
| __n | (register, 0x4000, 8) | ? | — | 38 | 59 | 21 |
| context | (register, 0x4000, 8) | ? | — | 30 | 634 | 604 |
| iVar5 | (register, 0x4000, 4) | ? | — | 53 | 54 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 65 | 66 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 80 | 81 | 1 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 143 | 639 | 496 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 147 | 237 | 90 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 140 | 237 | 97 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 145 | 237 | 92 |
| bVar2 | (unique, 0x49f00, 1) | ? | — | 76 | 638 | 562 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 45 | 638 | 593 |
| bVar2 | (unique, 0x10000067, 1) | ? | — | 47 | 638 | 591 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| extName | ALchar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __s1 | (unique, 0x1000005d, 8) | 0x406a88 | CAST@0x406a98, PTRADD@0x406aa0, CAST@0x406ab8 |
| __s1 | (register, 0x40b0, 8) | 0x406ac4 | PTRADD@0x406ac4 |
| AVar6 | (register, 0x40a0, 1) | 0x406b28 | COPY@0x406b3c |
| AVar6 | (register, 0x40a0, 1) | 0x406b20 | MULTIEQUAL@0x406b28 |
| cVar3 | (unique, 0x71f00, 1) | 0x406b0c | INT_NOTEQUAL@0x406b10 |
| bVar2 | (unique, 0x10000067, 1) | 0x406a88 | INT_NOTEQUAL@0x406a88 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 63

## Decompiler AST

Nodes: 200 | Edges: 199

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x406a48 | — |
| block_1 | BlockNode | B1 | 0x406adc | — |
| block_2 | BlockNode | B2 | 0x406a6c | — |
| block_3 | BlockNode | B3 | 0x406ae4 | — |
| block_4 | BlockNode | B4 | 0x406af4 | — |
| block_5 | BlockNode | B5 | 0x406afc | — |
| block_6 | BlockNode | B6 | 0x406b04 | — |
| block_7 | BlockNode | B7 | 0x406b18 | — |
| block_8 | BlockNode | B8 | 0x406b0c | — |
| block_9 | BlockNode | B9 | 0x406b0c | — |
| block_10 | BlockNode | B10 | 0x406b0c | — |
| block_11 | BlockNode | B11 | 0x406a70 | — |
| block_12 | BlockNode | B12 | 0x406a84 | — |
| block_13 | BlockNode | B13 | 0x406a88 | — |
| block_14 | BlockNode | B14 | 0x406a8c | — |
| block_15 | BlockNode | B15 | 0x406aa0 | — |
| block_16 | BlockNode | B16 | 0x406aa8 | — |
| block_17 | BlockNode | B17 | 0x406b40 | — |
| block_18 | BlockNode | B18 | 0x406ab0 | — |
| block_19 | BlockNode | B19 | 0x406ac4 | — |
| block_20 | BlockNode | B20 | 0x406b1c | — |
| block_21 | BlockNode | B21 | 0x406b20 | — |
| block_22 | BlockNode | B22 | 0x406b28 | — |
| stmt_0 | StmtNode | call | 0x406a60 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x406a60 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x406a68 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x406a68 | 3 |
| expr_7 | ExprNode | None (ram, 0x406adc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x406a6c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x406a6c | 5 |
| expr_11 | ExprNode | None (ram, 0x406ae4, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x406a74 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x10000069, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x406a74 | 7 |
| expr_15 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x26, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x406a74 | 8 |
| expr_17 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | load | 0x406a78 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x406a78 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x406a80 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x406a80 | 12 |
| expr_25 | ExprNode | None (ram, 0x406b1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x406a84 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x406a88 | 14 |
| expr_29 | ExprNode | (unique, 0x10000065, 1) (unique, 0x10000067, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x406a88 | 15 |
| expr_31 | ExprNode | None (ram, 0x406b1c, 1), (unique, 0x10000065, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x406a88 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005d, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x406a88 | 17 |
| expr_35 | ExprNode | (unique, 0x10000066, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x406a88 | 18 |
| expr_37 | ExprNode | (unique, 0x10000067, 1) (unique, 0x4a100, 1), (unique, 0x49f00, 1) | — | — |
| stmt_38 | StmtNode | call | 0x406a98 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x325660, 8), (unique, 0x10000071, 8), (unique, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x406a98 | 20 |
| expr_41 | ExprNode | (ram, 0x9b45fd, 1) (unique, 0x10000066, 1), (const, 0x35, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x406a98 | 21 |
| expr_43 | ExprNode | (unique, 0x10000071, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x406a98 | 22 |
| expr_45 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x406a9c | 23 |
| expr_47 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x406a9c | 24 |
| expr_49 | ExprNode | None (ram, 0x406ab0, 1), (unique, 0x31300, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x406aa0 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005d, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | load | 0x406aa0 | 26 |
| expr_53 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x406aa4 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x406aa4 | 28 |
| expr_57 | ExprNode | None (ram, 0x406b40, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x406aa4 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (unique, 0x4a300, 1) | — | — |
| stmt_60 | StmtNode | call | 0x406aa8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x325b80, 8), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x406aa8 | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x41, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x406aac | 32 |
| expr_65 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x406aac | 33 |
| expr_67 | ExprNode | None (ram, 0x406b40, 1), (unique, 0x31300, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x406ab0 | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_70 | StmtNode | call | 0x406ab8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000089, 8) (ram, 0x31c350, 8), (unique, 0x10000081, 8), (const, ... | — | — |
| stmt_72 | StmtNode | assignment | 0x406ab8 | 36 |
| expr_73 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x47, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x406ab8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000081, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x406ab8 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (unique, 0x10000089, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x406ac0 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x406ac0 | 40 |
| expr_81 | ExprNode | None (ram, 0x406b1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x406ac4 | 41 |
| expr_83 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | load | 0x406ac4 | 42 |
| expr_85 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x406ac4 | 43 |
| expr_87 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x406ac4 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_90 | StmtNode | call | 0x406acc | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (ram, 0x325b80, 8), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x406acc | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (unique, 0x49f00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x406acc | 47 |
| expr_95 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x50, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x406ad0 | 48 |
| expr_97 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x406ad0 | 49 |
| expr_99 | ExprNode | None (ram, 0x406ac4, 1), (unique, 0x31300, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x406adc | 50 |
| expr_101 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x406ae0 | 51 |
| expr_103 | ExprNode | None (ram, 0x406b28, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x406af0 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x406af0 | 53 |
| expr_107 | ExprNode | None (ram, 0x406afc, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | call | 0x406af8 | 54 |
| expr_109 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x406af8 | 55 |
| expr_111 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x406afc | 56 |
| expr_113 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x406afc | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_116 | StmtNode | load | 0x406b04 | 58 |
| expr_117 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x406b04 | 59 |
| expr_119 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x406b08 | 60 |
| expr_121 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x406b08 | 61 |
| expr_123 | ExprNode | None (ram, 0x406b18, 1), (unique, 0x31300, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x406b0c | 62 |
| expr_125 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_126 | StmtNode | call | 0x406b0c | 63 |
| expr_127 | ExprNode | (unique, 0x10000068, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x406b0c | 64 |
| expr_129 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_130 | StmtNode | store | 0x406b0c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_132 | StmtNode | call | 0x406b0c | 66 |
| expr_133 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x406b0c | 67 |
| expr_135 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x406b0c | 68 |
| expr_137 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x90, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x406b0c | 69 |
| expr_139 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x406b0c | 70 |
| expr_141 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000068, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x406b10 | 71 |
| expr_143 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x406b10 | 72 |
| expr_145 | ExprNode | None (ram, 0x406b04, 1), (unique, 0x31300, 1) | — | — |
| stmt_146 | StmtNode | call | 0x406b18 | 73 |
| expr_147 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x406b1c | 74 |
| expr_149 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x406b1c | 75 |
| expr_151 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (unique, 0x10000066, 1), (ram, 0x9b45f... | — | — |
| stmt_152 | StmtNode | assignment | 0x406b20 | 76 |
| expr_153 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x406b20 | 77 |
| expr_155 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_156 | StmtNode | call | 0x406b24 | 78 |
| expr_157 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x406b24 | 79 |
| expr_159 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x5a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x406b28 | 80 |
| expr_161 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x406b28 | 81 |
| expr_163 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_164 | StmtNode | return | 0x406b3c | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x406b3c | 83 |
| expr_167 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x406b3c | 84 |
| expr_169 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x406b40 | 85 |
| expr_171 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x406b40 | 86 |
| expr_173 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x406b44 | 87 |
| expr_175 | ExprNode | None (ram, 0x406b20, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x406a60 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x406a60 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1e, 4) | inferred |
| 2 | 0x406a68 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x406a68 | if ((unique, 0x31600, 1)) goto (ram, 0x406adc, 1) |  | (ram, 0x406adc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x406a6c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x406a6c | if ((unique, 0x31600, 1)) goto (ram, 0x406ae4, 1) |  | (ram, 0x406ae4, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x406a74 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x10000069, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x10000069, 8) | inferred |
| 7 | 0x406a74 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x26, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x26, 4) | inferred |
| 8 | 0x406a74 | (unique, 0x10000069, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x406a78 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x406a78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 11 | 0x406a80 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 12 | 0x406a80 | if ((unique, 0x31600, 1)) goto (ram, 0x406b1c, 1) |  | (ram, 0x406b1c, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x406a84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 14 | 0x406a88 | (unique, 0x10000065, 1) = int_notequal((unique, 0x10000067, 1), (const, 0x0, 1)) | (unique, 0x10000065, 1) | (unique, 0x10000067, 1), (const, 0x0, 1) | inferred |
| 15 | 0x406a88 | if ((unique, 0x10000065, 1)) goto (ram, 0x406b1c, 1) |  | (ram, 0x406b1c, 1), (unique, 0x10000065, 1) | inferred |
| 16 | 0x406a88 | (unique, 0x1000005d, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (unique, 0x1000005d, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 17 | 0x406a88 | (unique, 0x10000066, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (unique, 0x10000066, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 18 | 0x406a88 | (unique, 0x10000067, 1) = phi((unique, 0x4a100, 1), (unique, 0x49f00, 1)) | (unique, 0x10000067, 1) | (unique, 0x4a100, 1), (unique, 0x49f00, 1) | inferred |
| 19 | 0x406a98 | (register, 0x4000, 4) = (ram, 0x325660, 8)((unique, 0x10000071, 8), (unique, 0x10000079, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x325660, 8), (unique, 0x10000071, 8), (unique, 0x10000079, 8... | inferred |
| 20 | 0x406a98 | (ram, 0x9b45fd, 1) = indirect((unique, 0x10000066, 1), (const, 0x35, 4)) | (ram, 0x9b45fd, 1) | (unique, 0x10000066, 1), (const, 0x35, 4) | inferred |
| 21 | 0x406a98 | (unique, 0x10000071, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0x10000071, 8) | (unique, 0x1000005d, 8) | inferred |
| 22 | 0x406a98 | (unique, 0x10000079, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x406a9c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 24 | 0x406a9c | if ((unique, 0x31300, 1)) goto (ram, 0x406ab0, 1) |  | (ram, 0x406ab0, 1), (unique, 0x31300, 1) | inferred |
| 25 | 0x406aa0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005d, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005d, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 26 | 0x406aa0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x406aa4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 28 | 0x406aa4 | if ((unique, 0x31500, 1)) goto (ram, 0x406b40, 1) |  | (ram, 0x406b40, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x406aa4 | (register, 0x4000, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4000, 4) | (unique, 0x4a300, 1) | inferred |
| 30 | 0x406aa8 | (register, 0x4000, 4) = (ram, 0x325b80, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x325b80, 8), (register, 0x4000, 4) | inferred |
| 31 | 0x406aa8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x41, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x41, 4) | inferred |
| 32 | 0x406aac | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 33 | 0x406aac | if ((unique, 0x31300, 1)) goto (ram, 0x406b40, 1) |  | (ram, 0x406b40, 1), (unique, 0x31300, 1) | inferred |
| 34 | 0x406ab0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 35 | 0x406ab8 | (unique, 0x10000089, 8) = (ram, 0x31c350, 8)((unique, 0x10000081, 8), (const, 0x20, 4)) | (unique, 0x10000089, 8) | (ram, 0x31c350, 8), (unique, 0x10000081, 8), (const, 0x20, 4) | inferred |
| 36 | 0x406ab8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x47, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x47, 4) | inferred |
| 37 | 0x406ab8 | (unique, 0x10000081, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0x10000081, 8) | (unique, 0x1000005d, 8) | inferred |
| 38 | 0x406ab8 | (register, 0x4000, 8) = cast((unique, 0x10000089, 8)) | (register, 0x4000, 8) | (unique, 0x10000089, 8) | inferred |
| 39 | 0x406ac0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x406ac0 | if ((unique, 0x31600, 1)) goto (ram, 0x406b1c, 1) |  | (ram, 0x406b1c, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x406ac4 | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 42 | 0x406ac4 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 43 | 0x406ac4 | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 44 | 0x406ac4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 45 | 0x406acc | (register, 0x4000, 4) = (ram, 0x325b80, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x325b80, 8), (register, 0x4000, 4) | inferred |
| 46 | 0x406acc | (register, 0x4000, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4000, 4) | (unique, 0x49f00, 1) | inferred |
| 47 | 0x406acc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x50, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x50, 4) | inferred |
| 48 | 0x406ad0 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 49 | 0x406ad0 | if ((unique, 0x31300, 1)) goto (ram, 0x406ac4, 1) |  | (ram, 0x406ac4, 1), (unique, 0x31300, 1) | inferred |
| 50 | 0x406adc | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 51 | 0x406ae0 | branch((ram, 0x406b28, 1)) |  | (ram, 0x406b28, 1) | inferred |
| 52 | 0x406af0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 53 | 0x406af0 | if ((unique, 0x31500, 1)) goto (ram, 0x406afc, 1) |  | (ram, 0x406afc, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x406af8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 55 | 0x406af8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7f, 4) | inferred |
| 56 | 0x406afc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 57 | 0x406afc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 58 | 0x406b04 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 59 | 0x406b04 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 60 | 0x406b08 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 61 | 0x406b08 | if ((unique, 0x31300, 1)) goto (ram, 0x406b18, 1) |  | (ram, 0x406b18, 1), (unique, 0x31300, 1) | inferred |
| 62 | 0x406b0c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 63 | 0x406b0c | (unique, 0x10000068, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000068, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 64 | 0x406b0c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 65 | 0x406b0c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 66 | 0x406b0c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 67 | 0x406b0c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 68 | 0x406b0c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x90, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x90, 4) | inferred |
| 69 | 0x406b0c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 70 | 0x406b0c | (unique, 0x72200, 1) = cast((unique, 0x10000068, 1)) | (unique, 0x72200, 1) | (unique, 0x10000068, 1) | inferred |
| 71 | 0x406b10 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 72 | 0x406b10 | if ((unique, 0x31300, 1)) goto (ram, 0x406b04, 1) |  | (ram, 0x406b04, 1), (unique, 0x31300, 1) | inferred |
| 73 | 0x406b18 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 74 | 0x406b1c | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 75 | 0x406b1c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (unique, 0x10000066, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (unique, 0x10000066, 1), (ram, 0x9b45fd, 1), (r... | inferred |
| 76 | 0x406b20 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1) | inferred |
| 77 | 0x406b20 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 78 | 0x406b24 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x406b24 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5a, 4) | inferred |
| 80 | 0x406b28 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1) | inferred |
| 81 | 0x406b28 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 82 | 0x406b3c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 83 | 0x406b3c | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |
| 84 | 0x406b3c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 85 | 0x406b40 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 86 | 0x406b40 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 87 | 0x406b44 | branch((ram, 0x406b20, 1)) |  | (ram, 0x406b20, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x406a48\n0x406a68"]
    BB1["Block 1\n0x406adc\n0x406ae0"]
    BB2["Block 2\n0x406a6c\n0x406a6c"]
    BB3["Block 3\n0x406ae4\n0x406af0"]
    BB4["Block 4\n0x406af4\n0x406af8"]
    BB5["Block 5\n0x406afc\n0x406b00"]
    BB6["Block 6\n0x406b04\n0x406b08"]
    BB7["Block 7\n0x406b18\n0x406b18"]
    BB8["Block 8\n0x406b0c\n0x406b0c"]
    BB9["Block 9\n0x406b0c\n0x406b0c"]
    BB10["Block 10\n0x406b0c\n0x406b10"]
    BB11["Block 11\n0x406a70\n0x406a80"]
    BB12["Block 12\n0x406a84\n0x406a88"]
    BB13["Block 13\n0x406a88\n0x406a88"]
    BB14["Block 14\n0x406a8c\n0x406a9c"]
    BB15["Block 15\n0x406aa0\n0x406aa4"]
    BB16["Block 16\n0x406aa8\n0x406aac"]
    BB17["Block 17\n0x406b40\n0x406b44"]
    BB18["Block 18\n0x406ab0\n0x406ac0"]
    BB19["Block 19\n0x406ac4\n0x406ad0"]
    BB20["Block 20\n0x406b1c\n0x406b1c"]
    BB21["Block 21\n0x406b20\n0x406b24"]
    BB22["Block 22\n0x406b28\n0x406b3c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB22
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB20
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB6
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB13
    BB19 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406a48 | 0x406a68 | 0 | 2 |
| 1 | 0x406adc | 0x406ae0 | 1 | 1 |
| 2 | 0x406a6c | 0x406a6c | 1 | 2 |
| 3 | 0x406ae4 | 0x406af0 | 1 | 2 |
| 4 | 0x406af4 | 0x406af8 | 1 | 1 |
| 5 | 0x406afc | 0x406b00 | 2 | 1 |
| 6 | 0x406b04 | 0x406b08 | 2 | 2 |
| 7 | 0x406b18 | 0x406b18 | 1 | 1 |
| 8 | 0x406b0c | 0x406b0c | 1 | 2 |
| 9 | 0x406b0c | 0x406b0c | 1 | 1 |
| 10 | 0x406b0c | 0x406b10 | 2 | 2 |
| 11 | 0x406a70 | 0x406a80 | 1 | 2 |
| 12 | 0x406a84 | 0x406a88 | 1 | 1 |
| 13 | 0x406a88 | 0x406a88 | 2 | 2 |
| 14 | 0x406a8c | 0x406a9c | 1 | 2 |
| 15 | 0x406aa0 | 0x406aa4 | 1 | 2 |
| 16 | 0x406aa8 | 0x406aac | 1 | 2 |
| 17 | 0x406b40 | 0x406b44 | 2 | 1 |
| 18 | 0x406ab0 | 0x406ac0 | 2 | 2 |
| 19 | 0x406ac4 | 0x406ad0 | 2 | 2 |
| 20 | 0x406b1c | 0x406b1c | 5 | 1 |
| 21 | 0x406b20 | 0x406b24 | 2 | 1 |
| 22 | 0x406b28 | 0x406b3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x406a48\n0x406a6b"]
    BB1["Block 1\n0x406a6c\n0x406a6f"]
    BB2["Block 2\n0x406a70\n0x406a83"]
    BB3["Block 3\n0x406a84\n0x406a8b"]
    BB4["Block 4\n0x406a8c\n0x406a9f"]
    BB5["Block 5\n0x406aa0\n0x406aa7"]
    BB6["Block 6\n0x406aa8\n0x406aaf"]
    BB7["Block 7\n0x406ab0\n0x406ac3"]
    BB8["Block 8\n0x406ac4\n0x406ad3"]
    BB9["Block 9\n0x406ad4\n0x406ad7"]
    BB10["Block 10\n0x406ad8\n0x406adb"]
    BB11["Block 11\n0x406adc\n0x406ae3"]
    BB12["Block 12\n0x406ae4\n0x406af3"]
    BB13["Block 13\n0x406af4\n0x406afb"]
    BB14["Block 14\n0x406afc\n0x406b03"]
    BB15["Block 15\n0x406b04\n0x406b0b"]
    BB16["Block 16\n0x406b0c\n0x406b13"]
    BB17["Block 17\n0x406b14\n0x406b17"]
    BB18["Block 18\n0x406b18\n0x406b1b"]
    BB19["Block 19\n0x406b1c\n0x406b1f"]
    BB20["Block 20\n0x406b20\n0x406b27"]
    BB21["Block 21\n0x406b28\n0x406b3f"]
    BB22["Block 22\n0x406b40\n0x406b47"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB22
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB4
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB19
    BB11 -->|"UNCONDITIONAL JUMP"| BB21
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB15
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"UNCONDITIONAL JUMP"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x406a48 | 0x406a6b | 9 |
| 1 | 0x406a6c | 0x406a6f | 1 |
| 2 | 0x406a70 | 0x406a83 | 5 |
| 3 | 0x406a84 | 0x406a8b | 2 |
| 4 | 0x406a8c | 0x406a9f | 5 |
| 5 | 0x406aa0 | 0x406aa7 | 2 |
| 6 | 0x406aa8 | 0x406aaf | 2 |
| 7 | 0x406ab0 | 0x406ac3 | 5 |
| 8 | 0x406ac4 | 0x406ad3 | 4 |
| 9 | 0x406ad4 | 0x406ad7 | 1 |
| 10 | 0x406ad8 | 0x406adb | 1 |
| 11 | 0x406adc | 0x406ae3 | 2 |
| 12 | 0x406ae4 | 0x406af3 | 4 |
| 13 | 0x406af4 | 0x406afb | 2 |
| 14 | 0x406afc | 0x406b03 | 2 |
| 15 | 0x406b04 | 0x406b0b | 2 |
| 16 | 0x406b0c | 0x406b13 | 2 |
| 17 | 0x406b14 | 0x406b17 | 1 |
| 18 | 0x406b18 | 0x406b1b | 1 |
| 19 | 0x406b1c | 0x406b1f | 1 |
| 20 | 0x406b20 | 0x406b27 | 2 |
| 21 | 0x406b28 | 0x406b3f | 6 |
| 22 | 0x406b40 | 0x406b47 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 6 | 7 |
| 2 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 18 |
| 18 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | extName | ALchar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x325660, 8) |
| call_arg | callee: (ram, 0x325b80, 8) |
| call_arg | callee: (ram, 0x31c350, 8) |
| call_arg | callee: (ram, 0x325b80, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x1a, 4) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    alIsExtensionPresent["alIsExtensionPresent"]
    GetContextRef_callee["GetContextRef"]
    alIsExtensionPresent -->|"call"| GetContextRef_callee
    strlen_callee["strlen"]
    alIsExtensionPresent -->|"call"| strlen_callee
    strncasecmp_callee["strncasecmp"]
    alIsExtensionPresent -->|"call"| strncasecmp_callee
    isspace_callee["isspace"]
    alIsExtensionPresent -->|"call"| isspace_callee
    strchr_callee["strchr"]
    alIsExtensionPresent -->|"call"| strchr_callee
    isspace_callee["isspace"]
    alIsExtensionPresent -->|"call"| isspace_callee
    raise_callee["raise"]
    alIsExtensionPresent -->|"call"| raise_callee
    None_callee[""]
    alIsExtensionPresent -->|"call"| None_callee
    None_callee[""]
    alIsExtensionPresent -->|"call"| None_callee
    None_callee[""]
    alIsExtensionPresent -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alIsExtensionPresent -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x406a60` | No | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x406a74` | No | Yes | strlen |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x406a98` | No | Yes | strncasecmp |
| `isspace` | `<EXTERNAL>` | `0x325b80` | `0x406aa8` | No | Yes | isspace |
| `strchr` | `<EXTERNAL>` | `0x31c350` | `0x406ab8` | No | Yes | strchr |
| `isspace` | `<EXTERNAL>` | `0x325b80` | `0x406acc` | No | Yes | isspace |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x406af8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x406b0c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x406b0c` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x406b18` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x406b24` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922ee8` | — | — | DATA | No | Yes |
| `0x86c670` | — | — | INDIRECTION | No | Yes |
| `0x89e7b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | alIsExtensionPresent | — | WRITE | Yes | Yes |
