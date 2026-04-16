# Function: `_GLOBAL__sub_I_ProcObjects.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3367ec` |
| **Signature** | `void _GLOBAL__sub_I_ProcObjects.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x3367ec` .. `0x33686f` |

## Function Metadata

**Comment:**

DWARF DIE: bb8522
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3367ec
 * Signature: void _GLOBAL__sub_I_ProcObjects.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: List_c @ 0x3318b0 | List_c
 * CALLEE: ListItem_c @ 0x31d6b0 | ListItem_c
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: List_c * | List_c
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: bb8522
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_ProcObjects_cpp(void)

{
  List_c *this;
  long lVar1;
  
  lVar1 = 0x2c00;
  this = &g_procObjMan.m_procSurfaceInfos[0].m_entityList;
  do {
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void ProcObjectMan_c(ProcObjectMan_c * this)
                       Begin: inline void ProcSurfaceInfo_c(ProcSurfaceInfo_c * this) */
    List_c::List_c(this);
    lVar1 = lVar1 + -0x58;
    this = (List_c *)&this[3].m_numItems;
  } while (lVar1 != 0);
  lVar1 = 0;
  do {
                    /* Begin: inline void EntityItem_c(EntityItem_c * this) */
    ListItem_c::ListItem_c
              ((ListItem_c *)((long)&g_procObjMan.m_entityItems[0].super_ListItem_c.m_prev + lVar1))
    ;
    lVar1 = lVar1 + 0x28;
  } while (lVar1 != 0x5000);
  List_c::List_c(&g_procObjMan.m_entityPool);
  __cxa_atexit(ProcObjectMan_c::~ProcObjectMan_c,&g_procObjMan,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x336804` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x2c00, 8)` | Direct copy/assignment of a value |
| 1 | `0x336808` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xd36618, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x336808` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x336808` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000074, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x33680c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x33680c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x336810` | **CALL** | `` | `(ram, 0x3318b0, 8), (register, 0x40a0, 8)` | Direct function call |
| 7 | `0x336814` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffa8, 8)` | Integer addition |
| 8 | `0x336818` | **PTRADD** | `(unique, 0x10000084, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x336818` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x10000084, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x336818` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 11 | `0x33681c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x33681c` | **CBRANCH** | `` | `(ram, 0x33680c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x336820` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x336828` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x33682c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0xd36618, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x33682c` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x10000054, 8), (const, 0x2c08, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x33682c` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x33682c` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x33682c` | **INT_ADD** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (register, 0x40a0, 8)` | Integer addition |
| 20 | `0x33682c` | **CAST** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 21 | `0x33682c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 22 | `0x336830` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x24100, 8)` | Direct function call |
| 23 | `0x336834` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Integer addition |
| 24 | `0x336838` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x5000, 8)` | Integer inequality comparison (!=) |
| 25 | `0x33683c` | **CBRANCH** | `` | `(ram, 0x336828, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x336848` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x1000006c, 8)` | Direct function call |
| 27 | `0x336848` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0xd36618, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x336848` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (const, 0x7c08, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x33686c` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000034, 8), (unique, 0x10000044, 8),...` | Direct function call |
| 30 | `0x33686c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x33686c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0x6403c8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x33686c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x33686c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0xd36618, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 67 | 214 | 147 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 67 | 272 | 205 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 46 | 214 | 168 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 36 | 216 | 180 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 25 | 216 | 191 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 36 | 216 | 180 |
| this | (unique, 0x23700, 8) | ? | — | 215 | 268 | 53 |
| this | (unique, 0x23700, 8) | ? | — | 215 | 273 | 58 |
| this | (register, 0x40a0, 8) | ? | — | 35 | 261 | 226 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | 0x336828 | INT_ADD@0x33682c, INT_ADD@0x336834 |
| lVar1 | (register, 0x40a8, 8) | 0x33680c | INT_ADD@0x336814 |
| this | (register, 0x40a0, 8) | 0x33680c | CALL@0x336810, PTRADD@0x336818 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 22

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3367ec | — |
| block_1 | BlockNode | B1 | 0x33680c | — |
| block_2 | BlockNode | B2 | 0x336820 | — |
| block_3 | BlockNode | B3 | 0x336828 | — |
| block_4 | BlockNode | B4 | 0x336840 | — |
| stmt_0 | StmtNode | assignment | 0x336804 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x2c00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x336808 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xd36618, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x336808 | 2 |
| expr_5 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x336808 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000074, 8), (const, 0x40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x33680c | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x33680c | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x336810 | 6 |
| expr_13 | ExprNode | None (ram, 0x3318b0, 8), (register, 0x40a0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x336814 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x336818 | 8 |
| expr_17 | ExprNode | (unique, 0x10000084, 8) (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x336818 | 9 |
| expr_19 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x10000084, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x336818 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33681c | 11 |
| expr_23 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x33681c | 12 |
| expr_25 | ExprNode | None (ram, 0x33680c, 1), (unique, 0x31400, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x336820 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x336828 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x33682c | 15 |
| expr_31 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0xd36618, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x33682c | 16 |
| expr_33 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x10000054, 8), (const, 0x2c08, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x33682c | 17 |
| expr_35 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x33682c | 18 |
| expr_37 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x33682c | 19 |
| expr_39 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (register, 0x40a0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x33682c | 20 |
| expr_41 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x33682c | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_44 | StmtNode | call | 0x336830 | 22 |
| expr_45 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x336834 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x336838 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x5000, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x33683c | 25 |
| expr_51 | ExprNode | None (ram, 0x336828, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | call | 0x336848 | 26 |
| expr_53 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x1000006c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x336848 | 27 |
| expr_55 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0xd36618, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x336848 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (const, 0x7c08, 8) | — | — |
| stmt_58 | StmtNode | call | 0x33686c | 29 |
| expr_59 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000034, 8), (unique, 0x10000044, 8), (u... | — | — |
| stmt_60 | StmtNode | return | 0x33686c | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x33686c | 31 |
| expr_63 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0x6403c8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x33686c | 32 |
| expr_65 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33686c | 33 |
| expr_67 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0xd36618, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x336804 | (register, 0x40a8, 8) = copy((const, 0x2c00, 8)) | (register, 0x40a8, 8) | (const, 0x2c00, 8) | inferred |
| 1 | 0x336808 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xd36618, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xd36618, 8) | inferred |
| 2 | 0x336808 | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 3 | 0x336808 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (unique, 0x10000074, 8), (const, 0x40, 8) | inferred |
| 4 | 0x33680c | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x33680c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 6 | 0x336810 | (ram, 0x3318b0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3318b0, 8), (register, 0x40a0, 8) | inferred |
| 7 | 0x336814 | (register, 0x40a8, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffa8, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffa8, 8) | exact |
| 8 | 0x336818 | (unique, 0x10000084, 8) = ptradd((register, 0x40a0, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000084, 8) | (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 9 | 0x336818 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x10, 8)) | (unique, 0x100000e4, 8) | (unique, 0x10000084, 8), (const, 0x10, 8) | inferred |
| 10 | 0x336818 | (unique, 0x23700, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e4, 8) | inferred |
| 11 | 0x33681c | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 12 | 0x33681c | if ((unique, 0x31400, 1)) goto (ram, 0x33680c, 1) |  | (ram, 0x33680c, 1), (unique, 0x31400, 1) | inferred |
| 13 | 0x336820 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x336828 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x33682c | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0xd36618, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0xd36618, 8) | inferred |
| 16 | 0x33682c | (unique, 0x100000ac, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x2c08, 8)) | (unique, 0x100000ac, 8) | (unique, 0x10000054, 8), (const, 0x2c08, 8) | inferred |
| 17 | 0x33682c | (unique, 0x100000c4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 18 | 0x33682c | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 19 | 0x33682c | (unique, 0x100000f4, 8) = (unique, 0x100000ec, 8) + (register, 0x40a0, 8) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (register, 0x40a0, 8) | exact |
| 20 | 0x33682c | (unique, 0x100000ec, 8) = cast((unique, 0x100000d4, 8)) | (unique, 0x100000ec, 8) | (unique, 0x100000d4, 8) | inferred |
| 21 | 0x33682c | (unique, 0x24100, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0x24100, 8) | (unique, 0x100000f4, 8) | inferred |
| 22 | 0x336830 | (ram, 0x31d6b0, 8)((unique, 0x24100, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x24100, 8) | inferred |
| 23 | 0x336834 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | exact |
| 24 | 0x336838 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x5000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x5000, 8) | inferred |
| 25 | 0x33683c | if ((register, 0x108, 1)) goto (ram, 0x336828, 1) |  | (ram, 0x336828, 1), (register, 0x108, 1) | inferred |
| 26 | 0x336848 | (ram, 0x3318b0, 8)((unique, 0x1000006c, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x1000006c, 8) | inferred |
| 27 | 0x336848 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0xd36618, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0xd36618, 8) | inferred |
| 28 | 0x336848 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x7c08, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (const, 0x7c08, 8) | inferred |
| 29 | 0x33686c | (ram, 0x326810, 8)((unique, 0x10000034, 8), (unique, 0x10000044, 8), (unique, 0x1000003c, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000034, 8), (unique, 0x10000044, 8... | inferred |
| 30 | 0x33686c | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x33686c | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0x6403c8, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0x6403c8, 8) | inferred |
| 32 | 0x33686c | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 33 | 0x33686c | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0xd36618, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0xd36618, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3367ec\n0x336808"]
    BB1["Block 1\n0x33680c\n0x33681c"]
    BB2["Block 2\n0x336820\n0x336824"]
    BB3["Block 3\n0x336828\n0x33683c"]
    BB4["Block 4\n0x336840\n0x33686c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3367ec | 0x336808 | 0 | 1 |
| 1 | 0x33680c | 0x33681c | 2 | 2 |
| 2 | 0x336820 | 0x336824 | 1 | 1 |
| 3 | 0x336828 | 0x33683c | 2 | 2 |
| 4 | 0x336840 | 0x33686c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3367ec\n0x33680b"]
    BB1["Block 1\n0x33680c\n0x33681f"]
    BB2["Block 2\n0x336820\n0x336827"]
    BB3["Block 3\n0x336828\n0x33683f"]
    BB4["Block 4\n0x336840\n0x33686f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3367ec | 0x33680b | 8 |
| 1 | 0x33680c | 0x33681f | 5 |
| 2 | 0x336820 | 0x336827 | 2 |
| 3 | 0x336828 | 0x33683f | 6 |
| 4 | 0x336840 | 0x33686f | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3318b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_ProcObjects_cpp["_GLOBAL__sub_I_ProcObjects.cpp"]
    List_c_callee["List_c"]
    _GLOBAL__sub_I_ProcObjects_cpp -->|"call"| List_c_callee
    ListItem_c_callee["ListItem_c"]
    _GLOBAL__sub_I_ProcObjects_cpp -->|"call"| ListItem_c_callee
    List_c_callee["List_c"]
    _GLOBAL__sub_I_ProcObjects_cpp -->|"call"| List_c_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_ProcObjects_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `List_c` | `List_c` | `0x3318b0` | `0x336810` | No | Yes | List_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x336830` | No | Yes | ListItem_c |
| `List_c` | `List_c` | `0x3318b0` | `0x336848` | No | Yes | List_c |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x33686c` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921c10` | — | — | DATA | No | Yes |
| `0x866ab0` | — | — | INDIRECTION | No | Yes |
| `0x8da850` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _GLOBAL__sub_I_ProcObjects.cpp | — | WRITE | Yes | Yes |
