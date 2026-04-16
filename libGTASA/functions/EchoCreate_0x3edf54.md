# Function: `EchoCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3edf54` |
| **Signature** | `ALeffectState * EchoCreate(void)` |
| **Return Type** | `ALeffectState *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x3edf54` .. `0x3edfa7` |

## Function Metadata

**Comment:**

alcEcho.c:159
DWARF DIE: 2031d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3edf54
 * Signature: ALeffectState * EchoCreate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * TYPE: ALeffectState * | ALeffectState
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* alcEcho.c:159
   DWARF DIE: 2031d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALeffectState * EchoCreate(void)

{
  ALeffectState *pAVar1;
  
                    /* Unresolved local var: ALechoState * state@[???] */
  pAVar1 = malloc(0x90);
  if (pAVar1 != (ALeffectState *)0x0) {
    *(undefined8 *)((long)&pAVar1[4].Destroy + 4) = 0;
    *(undefined4 *)((long)&pAVar1[4].DeviceUpdate + 4) = 0;
    pAVar1[1].DeviceUpdate = (_func_ALboolean_ALeffectState_ptr_ALCdevice_ptr *)0x0;
    pAVar1[1].Update = (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)0x0;
    pAVar1->Destroy = EchoDestroy;
    pAVar1->DeviceUpdate = EchoDeviceUpdate;
    pAVar1->Update = EchoUpdate;
    pAVar1->Process = EchoProcess;
    pAVar1[1].Destroy = (_func_ALvoid_ALeffectState_ptr *)0x0;
  }
  return pAVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3edf60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x90, 8)` | Direct function call |
| 1 | `0x3edf64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3edf64` | **CBRANCH** | `` | `(ram, 0x3edfa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3edf88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 4 | `0x3edf88` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x3edf88` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3edf88` | **INT_ADD** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0x4, 8)` | Integer addition |
| 7 | `0x3edf88` | **CAST** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 8 | `0x3edf88` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 9 | `0x3edf8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x3edf8c` | **PTRADD** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x3edf8c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3edf8c` | **INT_ADD** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (const, 0x4, 8)` | Integer addition |
| 13 | `0x3edf8c` | **CAST** | `(unique, 0x100000ba, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 14 | `0x3edf8c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 15 | `0x3edf90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x3edf90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x3edf90` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x3edf90` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000005a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3edf90` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3edf90` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000006a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3edf94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x1000000a, 8)` | Store value to memory address |
| 22 | `0x3edf94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000012, 8)` | Store value to memory address |
| 23 | `0x3edf94` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x403400, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3edf94` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x403438, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3edf94` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3edf94` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3edf98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000001a, 8)` | Store value to memory address |
| 28 | `0x3edf98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000022, 8)` | Store value to memory address |
| 29 | `0x3edf98` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x4034f8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3edf98` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x403650, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3edf98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3edf98` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3edf9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x3edf9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x3edf9c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3edfa4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar1 | (register, 0x4000, 8) | ? | — | 9 | 137 | 128 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAVar1 | ALeffectState * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 12

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3edf54 | — |
| block_1 | BlockNode | B1 | 0x3edf68 | — |
| block_2 | BlockNode | B2 | 0x3edfa0 | — |
| stmt_0 | StmtNode | call | 0x3edf60 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3edf64 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3edf64 | 2 |
| expr_5 | ExprNode | None (ram, 0x3edfa0, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | store | 0x3edf88 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3edf88 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3edf88 | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3edf88 | 6 |
| expr_13 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3edf88 | 7 |
| expr_15 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x10000032, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3edf88 | 8 |
| expr_17 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_18 | StmtNode | store | 0x3edf8c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3edf8c | 10 |
| expr_21 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3edf8c | 11 |
| expr_23 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3edf8c | 12 |
| expr_25 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3edf8c | 13 |
| expr_27 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3edf8c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_30 | StmtNode | store | 0x3edf90 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3edf90 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3edf90 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3edf90 | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000005a, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3edf90 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3edf90 | 20 |
| expr_41 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000006a, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | store | 0x3edf94 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x1000000a, 8) | — | — |
| stmt_44 | StmtNode | store | 0x3edf94 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000012, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3edf94 | 23 |
| expr_47 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x403400, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3edf94 | 24 |
| expr_49 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x403438, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3edf94 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3edf94 | 26 |
| expr_53 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3edf98 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_56 | StmtNode | store | 0x3edf98 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000022, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3edf98 | 29 |
| expr_59 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x4034f8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3edf98 | 30 |
| expr_61 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x403650, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3edf98 | 31 |
| expr_63 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3edf98 | 32 |
| expr_65 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | store | 0x3edf9c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3edf9c | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3edf9c | 35 |
| expr_71 | ExprNode | (unique, 0x100000a2, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | return | 0x3edfa4 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3edf60 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x90, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x90, 8) | inferred |
| 1 | 0x3edf64 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3edf64 | if ((unique, 0x31600, 1)) goto (ram, 0x3edfa0, 1) |  | (ram, 0x3edfa0, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3edf88 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 4 | 0x3edf88 | (unique, 0x1000002a, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 5 | 0x3edf88 | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3edf88 | (unique, 0x100000b2, 8) = (unique, 0x100000aa, 8) + (const, 0x4, 8) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0x4, 8) | exact |
| 7 | 0x3edf88 | (unique, 0x100000aa, 8) = cast((unique, 0x10000032, 8)) | (unique, 0x100000aa, 8) | (unique, 0x10000032, 8) | inferred |
| 8 | 0x3edf88 | (unique, 0xcb00, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000b2, 8) | inferred |
| 9 | 0x3edf8c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 10 | 0x3edf8c | (unique, 0x10000042, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 11 | 0x3edf8c | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x8, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0x8, 8) | inferred |
| 12 | 0x3edf8c | (unique, 0x100000c2, 8) = (unique, 0x100000ba, 8) + (const, 0x4, 8) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (const, 0x4, 8) | exact |
| 13 | 0x3edf8c | (unique, 0x100000ba, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0x100000ba, 8) | (unique, 0x1000004a, 8) | inferred |
| 14 | 0x3edf8c | (unique, 0xc000, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c2, 8) | inferred |
| 15 | 0x3edf90 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 16 | 0x3edf90 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 17 | 0x3edf90 | (unique, 0x1000005a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 18 | 0x3edf90 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000005a, 8), (const, 0x8, 8) | inferred |
| 19 | 0x3edf90 | (unique, 0x1000006a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 20 | 0x3edf90 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x1000006a, 8), (const, 0x10, 8) | inferred |
| 21 | 0x3edf94 | *((unique, 0x1000007a, 8)) = (unique, 0x1000000a, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x1000000a, 8) | exact |
| 22 | 0x3edf94 | *((unique, 0x74100, 8)) = (unique, 0x10000012, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000012, 8) | exact |
| 23 | 0x3edf94 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x403400, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x403400, 8) | inferred |
| 24 | 0x3edf94 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x403438, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x403438, 8) | inferred |
| 25 | 0x3edf94 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3edf94 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 27 | 0x3edf98 | *((unique, 0xef00, 8)) = (unique, 0x1000001a, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000001a, 8) | exact |
| 28 | 0x3edf98 | *((unique, 0x74100, 8)) = (unique, 0x10000022, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000022, 8) | exact |
| 29 | 0x3edf98 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x4034f8, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x4034f8, 8) | inferred |
| 30 | 0x3edf98 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x403650, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x403650, 8) | inferred |
| 31 | 0x3edf98 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 32 | 0x3edf98 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x3edf9c | *((unique, 0x100000a2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 8) | exact |
| 34 | 0x3edf9c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 35 | 0x3edf9c | (unique, 0x100000a2, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3edfa4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3edf54\n0x3edf64"]
    BB1["Block 1\n0x3edf68\n0x3edf9c"]
    BB2["Block 2\n0x3edfa0\n0x3edfa4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3edf54 | 0x3edf64 | 0 | 2 |
| 1 | 0x3edf68 | 0x3edf9c | 1 | 1 |
| 2 | 0x3edfa0 | 0x3edfa4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3edf54\n0x3edf67"]
    BB1["Block 1\n0x3edf68\n0x3edf9f"]
    BB2["Block 2\n0x3edfa0\n0x3edfa7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3edf54 | 0x3edf67 | 5 |
| 1 | 0x3edf68 | 0x3edf9f | 14 |
| 2 | 0x3edfa0 | 0x3edfa7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000007a, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    EchoCreate["EchoCreate"]
    malloc_callee["malloc"]
    EchoCreate -->|"call"| malloc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3edf60` | No | Yes | malloc |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c1d0` | — | — | INDIRECTION | No | Yes |
| `0x89d2f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | EchoCreate | — | WRITE | Yes | Yes |
