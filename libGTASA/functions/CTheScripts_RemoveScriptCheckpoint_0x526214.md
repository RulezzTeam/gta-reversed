# Function: `RemoveScriptCheckpoint`

> **Qualified Name:** `CTheScripts::RemoveScriptCheckpoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x526214` |
| **Signature** | `void RemoveScriptCheckpoint(int32 ScriptCheckpointIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x526214` .. `0x52627b` |

## Function Metadata

**Comment:**

script9.cpp:904
DWARF DIE: 727975
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x526214
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void RemoveScriptCheckpoint(int32 ScriptCheckpointIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActualScriptThingIndex @ 0x3238f0 | CTheScripts
 * CALLEE: DeleteCP @ 0x32db60 | CCheckpoints
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: uint16 * | uint16
 * TYPE: ulong | ulong
 * TYPE: undefined8 * | undefined8
 */

/* script9.cpp:904
   DWARF DIE: 727975
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::RemoveScriptCheckpoint(int32 ScriptCheckpointIndex)

{
  uint uVar1;
  ulong uVar2;
  uint16 *puVar3;
  undefined8 *puVar4;
  
                    /* Unresolved local var: int32 ActualIndex@[???] */
  uVar1 = GetActualScriptThingIndex(ScriptCheckpointIndex,'\x03');
  if (uVar1 != 0xffffffff) {
    uVar2 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4;
    (&ScriptCheckpointArray[0].bUsed)[uVar2] = '\0';
    puVar4 = (undefined8 *)((long)&ScriptCheckpointArray[0].pCheckpoint + uVar2);
    puVar3 = (uint16 *)*puVar4;
    if (puVar3 != (uint16 *)0x0) {
      CCheckpoints::DeleteCP(*(uint32 *)(puVar3 + 2),*puVar3);
    }
    *puVar4 = 0;
    NumberOfScriptCheckpoints = NumberOfScriptCheckpoints - 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x526224` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x3, 1)` | Direct function call |
| 1 | `0x526224` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x526224` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x526228` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 4 | `0x52622c` | **CBRANCH** | `` | `(ram, 0x526270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x526238` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Left bit shift |
| 6 | `0x526238` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000001e, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x526238` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 8 | `0x526238` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)` | Bitwise AND |
| 9 | `0x526238` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 10 | `0x526238` | **INT_RIGHT** | `(unique, 0x1000001e, 4)` | `(register, 0x4000, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 11 | `0x526240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x526240` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x526240` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xaffd00, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x526240` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x526240` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000054, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x526244` | **LOAD** | `(unique, 0x1000009c, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 17 | `0x526244` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0xaffd00, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x526244` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000044, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x526244` | **INT_ADD** | `(unique, 0x10000094, 8)` | `(unique, 0x1000008c, 8), (register, 0x4040, 8)` | Integer addition |
| 20 | `0x526244` | **CAST** | `(unique, 0x1000008c, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 21 | `0x526244` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 22 | `0x526244` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 23 | `0x526248` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x526248` | **CBRANCH** | `` | `(ram, 0x526258, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x52624c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8)` | Load value from memory address |
| 26 | `0x52624c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x52624c` | **CAST** | `(unique, 0x100000a4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 28 | `0x526250` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 29 | `0x526254` | **CALL** | `` | `(ram, 0x32db60, 8), (unique, 0x48f00, 4), (unique, 0x4a500, 2)` | Direct function call |
| 30 | `0x526254` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x526258` | **MULTIEQUAL** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (ram, 0xaffe40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x526260` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x526260` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x526268` | **INT_SUB** | `(unique, 0x74a00, 2)` | `(ram, 0xaffe40, 2), (const, 0x1, 2)` | Integer subtraction |
| 35 | `0x526270` | **MULTIEQUAL** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x526278` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x526278` | **COPY** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ScriptCheckpointIndex | (register, 0x4000, 4) | ? | — | 20 | 20 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 20 | 216 | 196 |
| puVar3 | (register, 0x4040, 8) | ? | — | 66 | 258 | 192 |
| uVar2 | (register, 0x4040, 8) | ? | — | 49 | 255 | 206 |
| puVar4 | (register, 0x4098, 8) | ? | — | 65 | 257 | 192 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ScriptCheckpointIndex | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x526214 | — |
| block_1 | BlockNode | B1 | 0x526230 | — |
| block_2 | BlockNode | B2 | 0x52624c | — |
| block_3 | BlockNode | B3 | 0x526258 | — |
| block_4 | BlockNode | B4 | 0x526270 | — |
| stmt_0 | StmtNode | call | 0x526224 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x3, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x526224 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x526224 | 2 |
| expr_5 | ExprNode | (ram, 0xaffe40, 2) (ram, 0xaffe40, 2), (const, 0x14, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x526228 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x52622c | 4 |
| expr_9 | ExprNode | None (ram, 0x526270, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x526238 | 5 |
| expr_11 | ExprNode | (unique, 0x67500, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x526238 | 6 |
| expr_13 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000001e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x526238 | 7 |
| expr_15 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x526238 | 8 |
| expr_17 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x526238 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x526238 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001e, 4) (register, 0x4000, 4), (const, 0x1f, 8) | — | — |
| stmt_22 | StmtNode | store | 0x526240 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x526240 | 12 |
| expr_25 | ExprNode | (ram, 0xaffe40, 2) (ram, 0xaffe40, 2), (const, 0x3f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x526240 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xaffd00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x526240 | 14 |
| expr_29 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x526240 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000054, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | load | 0x526244 | 16 |
| expr_33 | ExprNode | (unique, 0x1000009c, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x526244 | 17 |
| expr_35 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0xaffd00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x526244 | 18 |
| expr_37 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000044, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x526244 | 19 |
| expr_39 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000008c, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x526244 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x526244 | 21 |
| expr_43 | ExprNode | (register, 0x4098, 8) (unique, 0x10000094, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x526244 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x526248 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x526248 | 24 |
| expr_49 | ExprNode | None (ram, 0x526258, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | load | 0x52624c | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000a4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x52624c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x52624c | 27 |
| expr_55 | ExprNode | (unique, 0x100000a4, 8) (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | load | 0x526250 | 28 |
| expr_57 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | call | 0x526254 | 29 |
| expr_59 | ExprNode | None (ram, 0x32db60, 8), (unique, 0x48f00, 4), (unique, 0x4a500, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x526254 | 30 |
| expr_61 | ExprNode | (ram, 0xaffe40, 2) (ram, 0xaffe40, 2), (const, 0x4b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x526258 | 31 |
| expr_63 | ExprNode | (ram, 0xaffe40, 2) (ram, 0xaffe40, 2), (ram, 0xaffe40, 2) | — | — |
| stmt_64 | StmtNode | store | 0x526260 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x526260 | 33 |
| expr_67 | ExprNode | (ram, 0xaffe40, 2) (ram, 0xaffe40, 2), (const, 0x51, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x526268 | 34 |
| expr_69 | ExprNode | (unique, 0x74a00, 2) (ram, 0xaffe40, 2), (const, 0x1, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x526270 | 35 |
| expr_71 | ExprNode | (ram, 0xaffe40, 2) (ram, 0xaffe40, 2), (unique, 0x74a00, 2) | — | — |
| stmt_72 | StmtNode | return | 0x526278 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x526278 | 37 |
| expr_75 | ExprNode | (ram, 0xaffe40, 2) (ram, 0xaffe40, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x526224 | (register, 0x4000, 4) = (ram, 0x3238f0, 8)((register, 0x4000, 4), (const, 0x3, 1)) | (register, 0x4000, 4) | (ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x3, 1) | inferred |
| 1 | 0x526224 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x526224 | (ram, 0xaffe40, 2) = indirect((ram, 0xaffe40, 2), (const, 0x14, 4)) | (ram, 0xaffe40, 2) | (ram, 0xaffe40, 2), (const, 0x14, 4) | inferred |
| 3 | 0x526228 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 4 | 0x52622c | if ((register, 0x108, 1)) goto (ram, 0x526270, 1) |  | (ram, 0x526270, 1), (register, 0x108, 1) | inferred |
| 5 | 0x526238 | (unique, 0x67500, 8) = int_left((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 6 | 0x526238 | (unique, 0x67600, 8) = int_zext((unique, 0x1000001e, 4)) | (unique, 0x67600, 8) | (unique, 0x1000001e, 4) | inferred |
| 7 | 0x526238 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 8 | 0x526238 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | inferred |
| 9 | 0x526238 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 10 | 0x526238 | (unique, 0x1000001e, 4) = int_right((register, 0x4000, 4), (const, 0x1f, 8)) | (unique, 0x1000001e, 4) | (register, 0x4000, 4), (const, 0x1f, 8) | inferred |
| 11 | 0x526240 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 12 | 0x526240 | (ram, 0xaffe40, 2) = indirect((ram, 0xaffe40, 2), (const, 0x3f, 4)) | (ram, 0xaffe40, 2) | (ram, 0xaffe40, 2), (const, 0x3f, 4) | inferred |
| 13 | 0x526240 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xaffd00, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xaffd00, 8) | inferred |
| 14 | 0x526240 | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 15 | 0x526240 | (unique, 0xe300, 8) = ptradd((unique, 0x10000054, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000054, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 16 | 0x526244 | (unique, 0x1000009c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000009c, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 17 | 0x526244 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0xaffd00, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0xaffd00, 8) | inferred |
| 18 | 0x526244 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x8, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000044, 8), (const, 0x8, 8) | inferred |
| 19 | 0x526244 | (unique, 0x10000094, 8) = (unique, 0x1000008c, 8) + (register, 0x4040, 8) | (unique, 0x10000094, 8) | (unique, 0x1000008c, 8), (register, 0x4040, 8) | exact |
| 20 | 0x526244 | (unique, 0x1000008c, 8) = cast((unique, 0x1000007c, 8)) | (unique, 0x1000008c, 8) | (unique, 0x1000007c, 8) | inferred |
| 21 | 0x526244 | (register, 0x4098, 8) = cast((unique, 0x10000094, 8)) | (register, 0x4098, 8) | (unique, 0x10000094, 8) | inferred |
| 22 | 0x526244 | (register, 0x4040, 8) = cast((unique, 0x1000009c, 8)) | (register, 0x4040, 8) | (unique, 0x1000009c, 8) | inferred |
| 23 | 0x526248 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x526248 | if ((unique, 0x31600, 1)) goto (ram, 0x526258, 1) |  | (ram, 0x526258, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x52624c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000a4, 8) | exact |
| 26 | 0x52624c | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 27 | 0x52624c | (unique, 0x100000a4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000a4, 8) | (unique, 0xc000, 8) | inferred |
| 28 | 0x526250 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 29 | 0x526254 | (ram, 0x32db60, 8)((unique, 0x48f00, 4), (unique, 0x4a500, 2)) |  | (ram, 0x32db60, 8), (unique, 0x48f00, 4), (unique, 0x4a500, 2) | inferred |
| 30 | 0x526254 | (ram, 0xaffe40, 2) = indirect((ram, 0xaffe40, 2), (const, 0x4b, 4)) | (ram, 0xaffe40, 2) | (ram, 0xaffe40, 2), (const, 0x4b, 4) | inferred |
| 31 | 0x526258 | (ram, 0xaffe40, 2) = phi((ram, 0xaffe40, 2), (ram, 0xaffe40, 2)) | (ram, 0xaffe40, 2) | (ram, 0xaffe40, 2), (ram, 0xaffe40, 2) | inferred |
| 32 | 0x526260 | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 33 | 0x526260 | (ram, 0xaffe40, 2) = indirect((ram, 0xaffe40, 2), (const, 0x51, 4)) | (ram, 0xaffe40, 2) | (ram, 0xaffe40, 2), (const, 0x51, 4) | inferred |
| 34 | 0x526268 | (unique, 0x74a00, 2) = (ram, 0xaffe40, 2) - (const, 0x1, 2) | (unique, 0x74a00, 2) | (ram, 0xaffe40, 2), (const, 0x1, 2) | exact |
| 35 | 0x526270 | (ram, 0xaffe40, 2) = phi((ram, 0xaffe40, 2), (unique, 0x74a00, 2)) | (ram, 0xaffe40, 2) | (ram, 0xaffe40, 2), (unique, 0x74a00, 2) | inferred |
| 36 | 0x526278 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x526278 | (ram, 0xaffe40, 2) = copy((ram, 0xaffe40, 2)) | (ram, 0xaffe40, 2) | (ram, 0xaffe40, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x526214\n0x52622c"]
    BB1["Block 1\n0x526230\n0x526248"]
    BB2["Block 2\n0x52624c\n0x526254"]
    BB3["Block 3\n0x526258\n0x52626c"]
    BB4["Block 4\n0x526270\n0x526278"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x526214 | 0x52622c | 0 | 2 |
| 1 | 0x526230 | 0x526248 | 1 | 2 |
| 2 | 0x52624c | 0x526254 | 1 | 1 |
| 3 | 0x526258 | 0x52626c | 2 | 1 |
| 4 | 0x526270 | 0x526278 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x526214\n0x52622f"]
    BB1["Block 1\n0x526230\n0x52624b"]
    BB2["Block 2\n0x52624c\n0x526257"]
    BB3["Block 3\n0x526258\n0x52626f"]
    BB4["Block 4\n0x526270\n0x52627b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x526214 | 0x52622f | 7 |
| 1 | 0x526230 | 0x52624b | 7 |
| 2 | 0x52624c | 0x526257 | 3 |
| 3 | 0x526258 | 0x52626f | 6 |
| 4 | 0x526270 | 0x52627b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ScriptCheckpointIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3238f0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32db60, 8) |
| global_write | addr: (register, 0x4098, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveScriptCheckpoint["RemoveScriptCheckpoint"]
    RemoveScriptCheckpoint_caller["RemoveScriptCheckpoint"]
    RemoveScriptCheckpoint_caller --> RemoveScriptCheckpoint
    GetActualScriptThingIndex_callee["GetActualScriptThingIndex"]
    RemoveScriptCheckpoint -->|"call"| GetActualScriptThingIndex_callee
    DeleteCP_callee["DeleteCP"]
    RemoveScriptCheckpoint -->|"call"| DeleteCP_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveScriptCheckpoint` | `CTheScripts` | `0x31f9f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActualScriptThingIndex` | `CTheScripts` | `0x3238f0` | `0x526224` | No | Yes | GetActualScriptThingIndex |
| `DeleteCP` | `CCheckpoints` | `0x32db60` | `0x526254` | No | Yes | DeleteCP |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940da8` | — | — | DATA | No | Yes |
| `0x31f9fc` | CTheScripts::RemoveScriptCheckpoint | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x873118` | — | — | INDIRECTION | No | Yes |
| `0x8baae0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTheScripts::RemoveScriptCheckpoint | CTheScripts | WRITE | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

