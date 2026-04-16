# Function: `LoadAudioZone`

> **Qualified Name:** `CFileLoader::LoadAudioZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x656a84` |
| **Signature** | `void LoadAudioZone(char * pLine)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x656a84` .. `0x656b7f` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:2951
DWARF DIE: c08881
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x656a84
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadAudioZone(char * pLine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: RegisterAudioBox @ 0x319870 | CAudioZones
 * CALLEE: RegisterAudioSphere @ 0x32ed60 | CAudioZones
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* FileLoader_overlay.cpp:2951
   DWARF DIE: c08881
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileLoader::LoadAudioZone(char *pLine)

{
  long lVar1;
  int iVar2;
  float local_5c;
  float local_58;
  float local_54;
  float fStack_50;
  float local_4c;
  float fStack_48;
  float local_44;
  int local_40;
  Int32 IStack_3c;
  char acStack_38 [16];
  long local_28;
  
                    /* Unresolved local var: char[16] Name@[DW_OP_fbreg: -40]
                       Unresolved local var: float MaxCoorsY@[???]
                       Unresolved local var: float MaxCoorsX@[???]
                       Unresolved local var: float MaxCoorsZ@[???]
                       Unresolved local var: float MinCoorsZ@[???]
                       Unresolved local var: float MinCoorsY@[???]
                       Unresolved local var: float MinCoorsX@[???]
                       Unresolved local var: Int32 Active@[???]
                       Unresolved local var: Int32 Sound@[???]
                       Unresolved local var: float Range@[???] */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  iVar2 = sscanf(pLine,"%s %d %d %f %f %f %f %f %f",acStack_38,&IStack_3c,&local_40,
                 (double *)&local_44,(double *)&fStack_48,(double *)&local_4c,(double *)&fStack_50,
                 (double *)&local_54,(double *)&local_58);
  if (iVar2 == 9) {
    CAudioZones::RegisterAudioBox
              (acStack_38,IStack_3c,local_40 != 0,local_44,fStack_48,local_4c,fStack_50,local_54,
               local_58);
  }
  else {
    sscanf(pLine,"%s %d %d %f %f %f %f",acStack_38,&IStack_3c,&local_40,(double *)&local_44,
           (double *)&fStack_48,(double *)&local_4c,(double *)&local_5c);
    CAudioZones::RegisterAudioSphere
              (acStack_38,IStack_3c,local_40 != 0,local_44,fStack_48,local_4c,local_5c);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x656a94` | **CALLOTHER** | `(unique, 0x1000005b, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x656a98` | **INT_ADD** | `(unique, 0x10000170, 8)` | `(unique, 0x1000005b, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x656a98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x656a98` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000170, 8)` | Type cast without changing bit representation |
| 4 | `0x656aa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x656aa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x656aac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x656ab4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x656ab8` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x656abc` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x656ac0` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x656ac4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x656ac8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x656ad8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000d0, 8), (...` | Direct function call |
| 14 | `0x656ad8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x656ad8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x656ad8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x656ad8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x656ad8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x656ad8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x656ad8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x656ad8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x656ad8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x656ad8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x4040, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x656ad8` | **COPY** | `(unique, 0x100000d0, 8)` | `(const, 0x857f60, 8)` | Direct copy/assignment of a value |
| 25 | `0x656ad8` | **CAST** | `(unique, 0x10000178, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 26 | `0x656ad8` | **CAST** | `(unique, 0x10000180, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x656ad8` | **CAST** | `(unique, 0x10000188, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x656ad8` | **CAST** | `(unique, 0x10000190, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x656ad8` | **CAST** | `(unique, 0x10000198, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x656ad8` | **CAST** | `(unique, 0x100001a0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 31 | `0x656adc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 32 | `0x656ae0` | **CBRANCH** | `` | `(ram, 0x656b0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x656af8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x656b00` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x656b04` | **CALL** | `` | `(ram, 0x319870, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffc4...` | Direct function call |
| 36 | `0x656b04` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x656b08` | **BRANCH** | `` | `(ram, 0x656b5c, 1)` | Unconditional jump to target address |
| 38 | `0x656b10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x656b18` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x656b1c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x656b20` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x656b24` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x656b28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x656b2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x656b38` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000d8, 8), (...` | Direct function call |
| 46 | `0x656b38` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x656b38` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x656b38` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x656b38` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x656b38` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x656b38` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x656b38` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x656b38` | **COPY** | `(unique, 0x100000d8, 8)` | `(const, 0x857f7b, 8)` | Direct copy/assignment of a value |
| 54 | `0x656b38` | **CAST** | `(unique, 0x100001a8, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 55 | `0x656b38` | **CAST** | `(unique, 0x100001b0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 56 | `0x656b38` | **CAST** | `(unique, 0x100001b8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 57 | `0x656b38` | **CAST** | `(unique, 0x100001c0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 58 | `0x656b4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x656b54` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x656b58` | **CALL** | `` | `(ram, 0x32ed60, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffc4...` | Direct function call |
| 61 | `0x656b58` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x656b5c` | **INT_ADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x1000005b, 8), (const, 0x28, 8)` | Integer addition |
| 63 | `0x656b5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x656b5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x656b5c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001c8, 8)` | Type cast without changing bit representation |
| 66 | `0x656b64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)` | Integer equality comparison (==) |
| 67 | `0x656b68` | **CBRANCH** | `` | `(ram, 0x656b7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x656b78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x656b7c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 70 | `0x656b7c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 71 | `0x656b7c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLine | (register, 0x4000, 8) | ? | — | 83 | 233 | 150 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 684 | 684 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 154 | 684 | 530 |
| fStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 696 | 696 | 0 |
| fStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 154 | 696 | 542 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 690 | 690 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 154 | 690 | 536 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 708 | 708 | 0 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 154 | 709 | 555 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 280 | 709 | 429 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 678 | 678 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 678 | 679 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 280 | 679 | 399 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 720 | 720 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 145 | 721 | 576 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 271 | 721 | 450 |
| local_28 | (register, 0x4040, 8) | ? | — | 22 | 732 | 710 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 732 | 735 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 735 | 737 | 2 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 733 | 734 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 734 | 737 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 164 | 737 | 573 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 736 | 736 | 0 |
| IStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 726 | 726 | 0 |
| IStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 154 | 727 | 573 |
| IStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 280 | 727 | 447 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 702 | 702 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 154 | 703 | 549 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 280 | 703 | 423 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 714 | 714 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 154 | 715 | 561 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 280 | 715 | 435 |
| lVar1 | (unique, 0x1000005b, 8) | ? | — | 21 | 297 | 276 |
| iVar2 | (register, 0x4000, 4) | ? | — | 83 | 89 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLine | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x656b5c | INT_EQUAL@0x656b64, INDIRECT@0x656b7c |

### SSA Def-Use Graph

Nodes: 34 | Edges: 66

## Decompiler AST

Nodes: 151 | Edges: 150

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x656a84 | — |
| block_1 | BlockNode | B1 | 0x656b0c | — |
| block_2 | BlockNode | B2 | 0x656ae4 | — |
| block_3 | BlockNode | B3 | 0x656b5c | — |
| block_4 | BlockNode | B4 | 0x656b7c | — |
| block_5 | BlockNode | B5 | 0x656b6c | — |
| stmt_0 | StmtNode | call | 0x656a94 | 0 |
| expr_1 | ExprNode | (unique, 0x1000005b, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x656a98 | 1 |
| expr_3 | ExprNode | (unique, 0x10000170, 8) (unique, 0x1000005b, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x656a98 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x656a98 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000170, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x656aa0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x656aa4 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x656aac | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x656ab4 | 7 |
| expr_15 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x656ab8 | 8 |
| expr_17 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x656abc | 9 |
| expr_19 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x656ac0 | 10 |
| expr_21 | ExprNode | (register, 0x4028, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x656ac4 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x656ac8 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_26 | StmtNode | call | 0x656ad8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_28 | StmtNode | assignment | 0x656ad8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x53, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x656ad8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x53, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x656ad8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x53, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x656ad8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x53, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x656ad8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x53, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x656ad8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x53, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x656ad8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x53, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x656ad8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x53, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x656ad8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x53, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x656ad8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x4040, 8), (const, 0x53, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x656ad8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d0, 8) (const, 0x857f60, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x656ad8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000178, 8) (register, 0x4028, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x656ad8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000180, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x656ad8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000188, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x656ad8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000190, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x656ad8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000198, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x656ad8 | 30 |
| expr_61 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x656adc | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x656ae0 | 32 |
| expr_65 | ExprNode | None (ram, 0x656b0c, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x656af8 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc0, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x656b00 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x656b04 | 35 |
| expr_71 | ExprNode | None (ram, 0x319870, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffc4, 4... | — | — |
| stmt_72 | StmtNode | assignment | 0x656b04 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x9a, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x656b08 | 37 |
| expr_75 | ExprNode | None (ram, 0x656b5c, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x656b10 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x656b18 | 39 |
| expr_79 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x656b1c | 40 |
| expr_81 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x656b20 | 41 |
| expr_83 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x656b24 | 42 |
| expr_85 | ExprNode | (register, 0x4028, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x656b28 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x656b2c | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_90 | StmtNode | call | 0x656b38 | 45 |
| expr_91 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000d8, 8), (reg... | — | — |
| stmt_92 | StmtNode | assignment | 0x656b38 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xe9, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x656b38 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xe9, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x656b38 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xe9, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x656b38 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xe9, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x656b38 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xe9, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x656b38 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xe9, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x656b38 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xe9, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x656b38 | 53 |
| expr_107 | ExprNode | (unique, 0x100000d8, 8) (const, 0x857f7b, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x656b38 | 54 |
| expr_109 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4028, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x656b38 | 55 |
| expr_111 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x656b38 | 56 |
| expr_113 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x656b38 | 57 |
| expr_115 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x656b4c | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc0, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x656b54 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x656b58 | 60 |
| expr_121 | ExprNode | None (ram, 0x32ed60, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffc4, 4... | — | — |
| stmt_122 | StmtNode | assignment | 0x656b58 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x118, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x656b5c | 62 |
| expr_125 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x1000005b, 8), (const, 0x28, 8) | — | — |
| stmt_126 | StmtNode | load | 0x656b5c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x656b5c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x656b5c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x656b64 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x656b68 | 67 |
| expr_135 | ExprNode | None (ram, 0x656b7c, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | return | 0x656b78 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | call | 0x656b7c | 69 |
| expr_139 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_140 | StmtNode | return | 0x656b7c | 70 |
| expr_141 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x656b7c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xc1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x656a94 | (unique, 0x1000005b, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000005b, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x656a98 | (unique, 0x10000170, 8) = (unique, 0x1000005b, 8) + (const, 0x28, 8) | (unique, 0x10000170, 8) | (unique, 0x1000005b, 8), (const, 0x28, 8) | exact |
| 2 | 0x656a98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x656a98 | (unique, 0xc200, 8) = cast((unique, 0x10000170, 8)) | (unique, 0xc200, 8) | (unique, 0x10000170, 8) | inferred |
| 4 | 0x656aa0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 5 | 0x656aa4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 6 | 0x656aac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 7 | 0x656ab4 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 8 | 0x656ab8 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 9 | 0x656abc | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 10 | 0x656ac0 | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 11 | 0x656ac4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 12 | 0x656ac8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 13 | 0x656ad8 | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x100000d0, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (unique, 0x10000178, 8), (unique, 0x10000180, 8), (unique, 0x10000188, 8), (unique, 0x10000190, 8), (unique, 0x10000198, 8), (unique, 0x100001a0, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000d0, 8),... | inferred |
| 14 | 0x656ad8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x53, 4) | inferred |
| 15 | 0x656ad8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x53, 4) | inferred |
| 16 | 0x656ad8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x53, 4) | inferred |
| 17 | 0x656ad8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x53, 4) | inferred |
| 18 | 0x656ad8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x53, 4) | inferred |
| 19 | 0x656ad8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x53, 4) | inferred |
| 20 | 0x656ad8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x53, 4) | inferred |
| 21 | 0x656ad8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x53, 4) | inferred |
| 22 | 0x656ad8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x53, 4) | inferred |
| 23 | 0x656ad8 | (stack, 0xffffffffffffffd8, 8) = indirect((register, 0x4040, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x4040, 8), (const, 0x53, 4) | inferred |
| 24 | 0x656ad8 | (unique, 0x100000d0, 8) = copy((const, 0x857f60, 8)) | (unique, 0x100000d0, 8) | (const, 0x857f60, 8) | inferred |
| 25 | 0x656ad8 | (unique, 0x10000178, 8) = cast((register, 0x4028, 8)) | (unique, 0x10000178, 8) | (register, 0x4028, 8) | inferred |
| 26 | 0x656ad8 | (unique, 0x10000180, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000180, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x656ad8 | (unique, 0x10000188, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000188, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x656ad8 | (unique, 0x10000190, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000190, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x656ad8 | (unique, 0x10000198, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000198, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x656ad8 | (unique, 0x100001a0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001a0, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x656adc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 32 | 0x656ae0 | if ((register, 0x108, 1)) goto (ram, 0x656b0c, 1) |  | (ram, 0x656b0c, 1), (register, 0x108, 1) | inferred |
| 33 | 0x656af8 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0x0, 4) | inferred |
| 34 | 0x656b00 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 35 | 0x656b04 | (ram, 0x319870, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffc4, 4), (register, 0x108, 1), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)) |  | (ram, 0x319870, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 36 | 0x656b04 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x9a, 4) | inferred |
| 37 | 0x656b08 | branch((ram, 0x656b5c, 1)) |  | (ram, 0x656b5c, 1) | inferred |
| 38 | 0x656b10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 39 | 0x656b18 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 40 | 0x656b1c | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 41 | 0x656b20 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 42 | 0x656b24 | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 43 | 0x656b28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 44 | 0x656b2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 45 | 0x656b38 | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x100000d8, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (unique, 0x100001a8, 8), (unique, 0x100001b0, 8), (unique, 0x100001b8, 8), (unique, 0x100001c0, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000d8, 8),... | inferred |
| 46 | 0x656b38 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xe9, 4) | inferred |
| 47 | 0x656b38 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xe9, 4) | inferred |
| 48 | 0x656b38 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe9, 4) | inferred |
| 49 | 0x656b38 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xe9, 4) | inferred |
| 50 | 0x656b38 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xe9, 4) | inferred |
| 51 | 0x656b38 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xe9, 4) | inferred |
| 52 | 0x656b38 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xe9, 4) | inferred |
| 53 | 0x656b38 | (unique, 0x100000d8, 8) = copy((const, 0x857f7b, 8)) | (unique, 0x100000d8, 8) | (const, 0x857f7b, 8) | inferred |
| 54 | 0x656b38 | (unique, 0x100001a8, 8) = cast((register, 0x4028, 8)) | (unique, 0x100001a8, 8) | (register, 0x4028, 8) | inferred |
| 55 | 0x656b38 | (unique, 0x100001b0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001b0, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x656b38 | (unique, 0x100001b8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001b8, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x656b38 | (unique, 0x100001c0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c0, 8) | (unique, 0x23700, 8) | inferred |
| 58 | 0x656b4c | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0x0, 4) | inferred |
| 59 | 0x656b54 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 60 | 0x656b58 | (ram, 0x32ed60, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffc4, 4), (register, 0x108, 1), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffa4, 4)) |  | (ram, 0x32ed60, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 61 | 0x656b58 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x118, 4) | inferred |
| 62 | 0x656b5c | (unique, 0x100001c8, 8) = (unique, 0x1000005b, 8) + (const, 0x28, 8) | (unique, 0x100001c8, 8) | (unique, 0x1000005b, 8), (const, 0x28, 8) | exact |
| 63 | 0x656b5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x656b5c | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 65 | 0x656b5c | (unique, 0xc200, 8) = cast((unique, 0x100001c8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c8, 8) | inferred |
| 66 | 0x656b64 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 67 | 0x656b68 | if ((register, 0x108, 1)) goto (ram, 0x656b7c, 1) |  | (ram, 0x656b7c, 1), (register, 0x108, 1) | inferred |
| 68 | 0x656b78 | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x656b7c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 70 | 0x656b7c | return  |  | (const, 0x1, 4) | inferred |
| 71 | 0x656b7c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xc1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x656a84\n0x656ae0"]
    BB1["Block 1\n0x656b0c\n0x656b58"]
    BB2["Block 2\n0x656ae4\n0x656b08"]
    BB3["Block 3\n0x656b5c\n0x656b68"]
    BB4["Block 4\n0x656b7c\n0x656b7c"]
    BB5["Block 5\n0x656b6c\n0x656b78"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x656a84 | 0x656ae0 | 0 | 2 |
| 1 | 0x656b0c | 0x656b58 | 1 | 1 |
| 2 | 0x656ae4 | 0x656b08 | 1 | 1 |
| 3 | 0x656b5c | 0x656b68 | 2 | 2 |
| 4 | 0x656b7c | 0x656b7c | 1 | 0 |
| 5 | 0x656b6c | 0x656b78 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x656a84\n0x656ad7"]
    BB1["Block 1\n0x656ad8\n0x656ae3"]
    BB2["Block 2\n0x656ae4\n0x656b0b"]
    BB3["Block 3\n0x656b0c\n0x656b37"]
    BB4["Block 4\n0x656b38\n0x656b5b"]
    BB5["Block 5\n0x656b5c\n0x656b6b"]
    BB6["Block 6\n0x656b6c\n0x656b7b"]
    BB7["Block 7\n0x656b7c\n0x656b7f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x656a84 | 0x656ad7 | 21 |
| 1 | 0x656ad8 | 0x656ae3 | 3 |
| 2 | 0x656ae4 | 0x656b0b | 10 |
| 3 | 0x656b0c | 0x656b37 | 11 |
| 4 | 0x656b38 | 0x656b5b | 9 |
| 5 | 0x656b5c | 0x656b6b | 4 |
| 6 | 0x656b6c | 0x656b7b | 4 |
| 7 | 0x656b7c | 0x656b7f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLine | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x319870, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x32ed60, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadAudioZone["LoadAudioZone"]
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> LoadAudioZone
    None_callee[""]
    LoadAudioZone -->|"call"| None_callee
    sscanf_callee["sscanf"]
    LoadAudioZone -->|"call"| sscanf_callee
    RegisterAudioBox_callee["RegisterAudioBox"]
    LoadAudioZone -->|"call"| RegisterAudioBox_callee
    sscanf_callee["sscanf"]
    LoadAudioZone -->|"call"| sscanf_callee
    RegisterAudioSphere_callee["RegisterAudioSphere"]
    LoadAudioZone -->|"call"| RegisterAudioSphere_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadAudioZone -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScene` | `CFileLoader` | `0x653dbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x656a94` | No | No |  |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x656ad8` | No | Yes | sscanf |
| `RegisterAudioBox` | `CAudioZones` | `0x319870` | `0x656b04` | No | Yes | RegisterAudioBox |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x656b38` | No | Yes | sscanf |
| `RegisterAudioSphere` | `CAudioZones` | `0x32ed60` | `0x656b58` | No | Yes | RegisterAudioSphere |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x656b7c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b4a8` | — | — | INDIRECTION | No | Yes |
| `0x8dc0b0` | — | — | DATA | No | Yes |
| `0x6542fc` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```

