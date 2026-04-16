# Function: `InternalMappingIsAnalog`

> **Qualified Name:** `CHIDJoystick::InternalMappingIsAnalog`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447e64` |
| **Signature** | `bool InternalMappingIsAnalog(CHIDJoystick * this, HIDMapping Mapping)` |
| **Return Type** | `bool` |
| **Namespace** | `CHIDJoystick` |
| **Class** | `CHIDJoystick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x447e64` .. `0x447eaf` |

## Function Metadata

**Comment:**

HIDJoystick.cpp:537
DWARF DIE: 28e33b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool InternalMappingIsAnalog(CHIDJoystick * this, HIDMapping Mapping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x447e64
 * Qualified namespace: CHIDJoystick
 * Class / struct (namespace): CHIDJoystick
 * Signature: bool InternalMappingIsAnalog(CHIDJoystick * this, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: HIDMapping | HIDMapping
 * TYPE: CHIDJoystick * | CHIDJoystick
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 */

/* HIDJoystick.cpp:537
   DWARF DIE: 28e33b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool InternalMappingIsAnalog(CHIDJoystick * this, HIDMapping Mapping)
    */

bool __thiscall CHIDJoystick::InternalMappingIsAnalog(CHIDJoystick *this,HIDMapping Mapping)

{
  uint uVar1;
  ulong uVar2;
  HIDMapping *pHVar3;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_Mappings).numEntries;
  if (uVar1 != 0) {
    uVar2 = 0;
    pHVar3 = &((this->m_Mappings).dataPtr)->mapping;
    do {
      if ((*pHVar3 == Mapping) && (0xf < ((JoystickButtonMapping *)(pHVar3 + -1))->nButtonID)) {
        return true;
      }
      uVar2 = uVar2 + 1;
      pHVar3 = pHVar3 + 5;
    } while (uVar2 < uVar1);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x447e64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x447e64` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x447e64` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x447e64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000000a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x447e68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x447e68` | **CBRANCH** | `` | `(ram, 0x447ea0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x447e6c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x447e6c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x447e6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x447e70` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x447e74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x447e78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 12 | `0x447e78` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x447e78` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x447e7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 15 | `0x447e80` | **CBRANCH** | `` | `(ram, 0x447e90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x447e84` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 17 | `0x447e84` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x447e84` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x447e84` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 20 | `0x447e8c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xf, 4), (unique, 0x49100, 4)` | Signed integer less-than (<) |
| 21 | `0x447e8c` | **CBRANCH** | `` | `(ram, 0x447ea8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 22 | `0x447e90` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 23 | `0x447e94` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 24 | `0x447e98` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x447e9c` | **CBRANCH** | `` | `(ram, 0x447e78, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 26 | `0x447ea4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x447ea4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x447eac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 29 | `0x447eac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Mapping | (register, 0x4008, 4) | ? | — | 22 | 22 | 0 |
| this | (register, 0x4000, 8) | ? | — | 169 | 171 | 2 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 3 | 2 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 49 | 149 | 100 |
| uVar2 | (register, 0x4048, 8) | ? | — | 49 | 149 | 100 |
| uVar2 | (register, 0x4048, 8) | ? | — | 7 | 149 | 142 |
| pHVar3 | (unique, 0x23700, 8) | ? | — | 151 | 173 | 22 |
| pHVar3 | (unique, 0x23700, 8) | ? | — | 151 | 176 | 25 |
| pHVar3 | (register, 0x4050, 8) | ? | — | 16 | 176 | 160 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mapping | HIDMapping | 1 |
| this | CHIDJoystick * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4048, 8) | 0x447e78 | INT_ADD@0x447e90 |
| pHVar3 | (register, 0x4050, 8) | 0x447e78 | LOAD@0x447e78, PTRADD@0x447e84, PTRADD@0x447e98 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x447e64 | — |
| block_1 | BlockNode | B1 | 0x447e6c | — |
| block_2 | BlockNode | B2 | 0x447e78 | — |
| block_3 | BlockNode | B3 | 0x447e84 | — |
| block_4 | BlockNode | B4 | 0x447ea8 | — |
| block_5 | BlockNode | B5 | 0x447e90 | — |
| block_6 | BlockNode | B6 | 0x447ea0 | — |
| stmt_0 | StmtNode | load | 0x447e64 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x447e64 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x447e64 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x447e64 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000000a, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x447e68 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x447e68 | 5 |
| expr_11 | ExprNode | None (ram, 0x447ea0, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x447e6c | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x447e6c | 7 |
| expr_15 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x447e6c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001a, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x447e70 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x447e74 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | load | 0x447e78 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x447e78 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x447e78 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x447e7c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x447e80 | 15 |
| expr_31 | ExprNode | None (ram, 0x447e90, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x447e84 | 16 |
| expr_33 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x447e84 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_36 | StmtNode | assignment | 0x447e84 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003a, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x447e84 | 19 |
| expr_39 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x447e8c | 20 |
| expr_41 | ExprNode | (unique, 0x2800, 1) (const, 0xf, 4), (unique, 0x49100, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x447e8c | 21 |
| expr_43 | ExprNode | None (ram, 0x447ea8, 1), (unique, 0x2800, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x447e90 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x447e94 | 23 |
| expr_47 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x447e98 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x447e9c | 25 |
| expr_51 | ExprNode | None (ram, 0x447e78, 1), (register, 0x105, 1) | — | — |
| stmt_52 | StmtNode | return | 0x447ea4 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x447ea4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | return | 0x447eac | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x447eac | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x447e64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x447e64 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x447e64 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x447e64 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000000a, 8), (const, 0x4, 8) | inferred |
| 4 | 0x447e68 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x447e68 | if ((unique, 0x31500, 1)) goto (ram, 0x447ea0, 1) |  | (ram, 0x447ea0, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x447e6c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x447e6c | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x447e6c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001a, 8), (const, 0x8, 8) | inferred |
| 9 | 0x447e70 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x447e74 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 11 | 0x447e78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 12 | 0x447e78 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x447e78 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x447e7c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 15 | 0x447e80 | if ((register, 0x108, 1)) goto (ram, 0x447e90, 1) |  | (ram, 0x447e90, 1), (register, 0x108, 1) | inferred |
| 16 | 0x447e84 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 17 | 0x447e84 | (unique, 0x1000005a, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1000005a, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 18 | 0x447e84 | (unique, 0x1000003a, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 19 | 0x447e84 | (unique, 0xcb00, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000005a, 8) | inferred |
| 20 | 0x447e8c | (unique, 0x2800, 1) = int_sless((const, 0xf, 4), (unique, 0x49100, 4)) | (unique, 0x2800, 1) | (const, 0xf, 4), (unique, 0x49100, 4) | inferred |
| 21 | 0x447e8c | if ((unique, 0x2800, 1)) goto (ram, 0x447ea8, 1) |  | (ram, 0x447ea8, 1), (unique, 0x2800, 1) | inferred |
| 22 | 0x447e90 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 23 | 0x447e94 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 24 | 0x447e98 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 25 | 0x447e9c | if ((register, 0x105, 1)) goto (ram, 0x447e78, 1) |  | (ram, 0x447e78, 1), (register, 0x105, 1) | inferred |
| 26 | 0x447ea4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x447ea4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x447eac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 29 | 0x447eac | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x447e64\n0x447e68"]
    BB1["Block 1\n0x447e6c\n0x447e74"]
    BB2["Block 2\n0x447e78\n0x447e80"]
    BB3["Block 3\n0x447e84\n0x447e8c"]
    BB4["Block 4\n0x447ea8\n0x447eac"]
    BB5["Block 5\n0x447e90\n0x447e9c"]
    BB6["Block 6\n0x447ea0\n0x447ea4"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447e64 | 0x447e68 | 0 | 2 |
| 1 | 0x447e6c | 0x447e74 | 1 | 1 |
| 2 | 0x447e78 | 0x447e80 | 2 | 2 |
| 3 | 0x447e84 | 0x447e8c | 1 | 2 |
| 4 | 0x447ea8 | 0x447eac | 1 | 0 |
| 5 | 0x447e90 | 0x447e9c | 2 | 2 |
| 6 | 0x447ea0 | 0x447ea4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x447e64\n0x447e6b"]
    BB1["Block 1\n0x447e6c\n0x447e77"]
    BB2["Block 2\n0x447e78\n0x447e83"]
    BB3["Block 3\n0x447e84\n0x447e8f"]
    BB4["Block 4\n0x447e90\n0x447e9f"]
    BB5["Block 5\n0x447ea0\n0x447ea7"]
    BB6["Block 6\n0x447ea8\n0x447eaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x447e64 | 0x447e6b | 2 |
| 1 | 0x447e6c | 0x447e77 | 3 |
| 2 | 0x447e78 | 0x447e83 | 3 |
| 3 | 0x447e84 | 0x447e8f | 3 |
| 4 | 0x447e90 | 0x447e9f | 4 |
| 5 | 0x447ea0 | 0x447ea7 | 2 |
| 6 | 0x447ea8 | 0x447eaf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mapping | HIDMapping |
| parameter | this | CHIDJoystick * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e490` | — | — | INDIRECTION | No | Yes |
| `0x8a6448` | — | — | DATA | No | Yes |
| `0x925168` | — | — | DATA | No | Yes |
| `0x925228` | — | — | DATA | No | Yes |
| `0x9252e8` | — | — | DATA | No | Yes |
| `0x9253a8` | — | — | DATA | No | Yes |
| `0x925468` | — | — | DATA | No | Yes |
| `0x925528` | — | — | DATA | No | Yes |
| `0x9255e8` | — | — | DATA | No | Yes |
| `0x9256a8` | — | — | DATA | No | Yes |
| `0x925768` | — | — | DATA | No | Yes |
| `0x925828` | — | — | DATA | No | Yes |

## Class Context: `CHIDJoystick`

```mermaid
classDiagram
    class CHIDJoystick {
        CHID super_CHID
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetButtonID()
        AddMapping()
        CHIDJoystick()
        CHIDJoystick()
        virtual InternalDrawHelpIcon()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9250e8`
