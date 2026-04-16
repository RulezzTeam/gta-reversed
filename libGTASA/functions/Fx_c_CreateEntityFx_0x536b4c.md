# Function: `CreateEntityFx`

> **Qualified Name:** `Fx_c::CreateEntityFx`

| Property | Value |
| -------- | ----- |
| **Address** | `0x536b4c` |
| **Signature** | `void CreateEntityFx(Fx_c * this, CEntity * pEntity, char * bpName, RwV3d * offsetPos, RwMatrix * parentMat)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x536b4c` .. `0x536bcf` |

## Function Metadata

**Comment:**

fx.cpp:1637
DWARF DIE: 76a39b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CreateEntityFx(Fx_c * this, CEntity * pEntity, char * bpName, RwV3d * offsetPos, RwMatrix * parentMat)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x536b4c
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void CreateEntityFx(Fx_c * this, CEntity * pEntity, char * bpName, RwV3d * offsetPos, RwMatrix * parentMat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: ListItem_c @ 0x31d6b0 | ListItem_c
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * CALLEE: Play @ 0x31b460 | FxSystem_c
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: char * | char
 * TYPE: CEntity * | CEntity
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwV3d * | RwV3d
 * TYPE: Fx_c * | Fx_c
 */

/* fx.cpp:1637
   DWARF DIE: 76a39b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CreateEntityFx(Fx_c * this, CEntity * pEntity, char * bpName,
   RwV3d * offsetPos, RwMatrix * parentMat) */

void __thiscall
Fx_c::CreateEntityFx(Fx_c *this,CEntity *pEntity,char *bpName,RwV3d *offsetPos,RwMatrix *parentMat)

{
  FxSystem_c *pFVar1;
  ListItem_c *this_00;
  
                    /* Unresolved local var: FxSystem_c * fxSysPtr@[???] */
  pFVar1 = FxManager_c::CreateFxSystem(&g_fxMan,bpName,offsetPos,parentMat,'\x01');
  if (pFVar1 != (FxSystem_c *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: FxEntitySystem_c * fxEntitySysPtr@[???] */
    this_00 = operator_new(0x20);
    ListItem_c::ListItem_c(this_00);
    this_00[1].m_prev = &pFVar1->super_ListItem_c;
    this_00[1].m_next = (ListItem_c *)pEntity;
    List_c::AddItem(&this->m_entityFxList,this_00);
    FxSystem_c::Play((FxSystem_c *)this_00[1].m_prev);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x536b80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x1000002e, 8), (register, 0x4010, 8), (...` | Direct function call |
| 1 | `0x536b80` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x536b88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x536b88` | **CBRANCH** | `` | `(ram, 0x536bc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x536b90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 5 | `0x536b98` | **CALL** | `` | `(ram, 0x31d6b0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x536b9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x536ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000046, 8), (unique, 0x1000006e, 8)` | Store value to memory address |
| 8 | `0x536ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000076, 8)` | Store value to memory address |
| 9 | `0x536ba4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x536ba4` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x536ba4` | **PTRADD** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x536ba4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000004e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x536ba4` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x536ba4` | **CAST** | `(unique, 0x10000076, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x536ba8` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x536bac` | **LOAD** | `(unique, 0x1000007e, 8)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 17 | `0x536bac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x536bac` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x536bac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 20 | `0x536bbc` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x536bbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x536bcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 42 | 211 | 169 |
| bpName | (register, 0x4010, 8) | ? | — | 36 | 36 | 0 |
| pEntity | (register, 0x4008, 8) | ? | — | 214 | 214 | 0 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 36 | 213 | 177 |
| parentMat | (register, 0x4020, 8) | ? | — | 36 | 36 | 0 |
| offsetPos | (register, 0x4018, 8) | ? | — | 36 | 36 | 0 |
| this | (register, 0x4000, 8) | ? | — | 206 | 206 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bpName | char * | 1 |
| pEntity | CEntity * | 1 |
| parentMat | RwMatrix * | 1 |
| offsetPos | RwV3d * | 1 |
| this | Fx_c * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x536b4c | — |
| block_1 | BlockNode | B1 | 0x536bc0 | — |
| block_2 | BlockNode | B2 | 0x536b8c | — |
| stmt_0 | StmtNode | call | 0x536b80 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x1000002e, 8), (register,... | — | — |
| stmt_2 | StmtNode | assignment | 0x536b80 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x536b88 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x536b88 | 3 |
| expr_7 | ExprNode | None (ram, 0x536bc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x536b90 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | call | 0x536b98 | 5 |
| expr_11 | ExprNode | None (ram, 0x31d6b0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x536b9c | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_14 | StmtNode | store | 0x536ba4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000046, 8), (unique, 0x1000006e, 8) | — | — |
| stmt_16 | StmtNode | store | 0x536ba4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000076, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x536ba4 | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x536ba4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000046, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x536ba4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x536ba4 | 12 |
| expr_25 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000004e, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x536ba4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x536ba4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000076, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | call | 0x536ba8 | 15 |
| expr_31 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | load | 0x536bac | 16 |
| expr_33 | ExprNode | (unique, 0x1000007e, 8) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x536bac | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x536bac | 18 |
| expr_37 | ExprNode | (unique, 0x10000066, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x536bac | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_40 | StmtNode | call | 0x536bbc | 20 |
| expr_41 | ExprNode | None (ram, 0x31b460, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | return | 0x536bbc | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | return | 0x536bcc | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x536b80 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x1000002e, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x1000002e, 8), (register, 0x4010, 8),... | inferred |
| 1 | 0x536b80 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 2 | 0x536b88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x536b88 | if ((unique, 0x31600, 1)) goto (ram, 0x536bc0, 1) |  | (ram, 0x536bc0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x536b90 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 5 | 0x536b98 | (ram, 0x31d6b0, 8)((register, 0x4000, 8)) |  | (ram, 0x31d6b0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x536b9c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 7 | 0x536ba4 | *((unique, 0x10000046, 8)) = (unique, 0x1000006e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000046, 8), (unique, 0x1000006e, 8) | exact |
| 8 | 0x536ba4 | *((unique, 0x74100, 8)) = (unique, 0x10000076, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000076, 8) | exact |
| 9 | 0x536ba4 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 10 | 0x536ba4 | (unique, 0x10000046, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 11 | 0x536ba4 | (unique, 0x1000004e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 12 | 0x536ba4 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000004e, 8), (const, 0x8, 8) | inferred |
| 13 | 0x536ba4 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 14 | 0x536ba4 | (unique, 0x10000076, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000076, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x536ba8 | (ram, 0x324fa0, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x536bac | (unique, 0x1000007e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000007e, 8) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 17 | 0x536bac | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 18 | 0x536bac | (unique, 0x10000066, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 19 | 0x536bac | (register, 0x4000, 8) = cast((unique, 0x1000007e, 8)) | (register, 0x4000, 8) | (unique, 0x1000007e, 8) | inferred |
| 20 | 0x536bbc | (ram, 0x31b460, 8)((register, 0x4000, 8)) |  | (ram, 0x31b460, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x536bbc | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x536bcc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x536b4c\n0x536b88"]
    BB1["Block 1\n0x536bc0\n0x536bcc"]
    BB2["Block 2\n0x536b8c\n0x536bbc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x536b4c | 0x536b88 | 0 | 2 |
| 1 | 0x536bc0 | 0x536bcc | 1 | 0 |
| 2 | 0x536b8c | 0x536bbc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x536b4c\n0x536b8b"]
    BB1["Block 1\n0x536b8c\n0x536bbf"]
    BB2["Block 2\n0x536bc0\n0x536bcf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x536b4c | 0x536b8b | 16 |
| 1 | 0x536b8c | 0x536bbf | 13 |
| 2 | 0x536bc0 | 0x536bcf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bpName | char * |
| parameter | pEntity | CEntity * |
| parameter | parentMat | RwMatrix * |
| parameter | offsetPos | RwV3d * |
| parameter | this | Fx_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| global_write | addr: (unique, 0x10000046, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| call_arg | callee: (ram, 0x31b460, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateEntityFx["CreateEntityFx"]
    CreateEntityFx_caller["CreateEntityFx"]
    CreateEntityFx_caller --> CreateEntityFx
    CreateFxSystem_callee["CreateFxSystem"]
    CreateEntityFx -->|"call"| CreateFxSystem_callee
    operator_new_callee["operator.new"]
    CreateEntityFx -->|"call"| operator_new_callee
    ListItem_c_callee["ListItem_c"]
    CreateEntityFx -->|"call"| ListItem_c_callee
    AddItem_callee["AddItem"]
    CreateEntityFx -->|"call"| AddItem_callee
    Play_callee["Play"]
    CreateEntityFx -->|"call"| Play_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateEntityFx` | `Fx_c` | `0x327b30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x536b80` | No | Yes | CreateFxSystem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x536b90` | No | Yes | operator.new |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x536b98` | No | Yes | ListItem_c |
| `AddItem` | `List_c` | `0x324fa0` | `0x536ba8` | No | Yes | AddItem |
| `Play` | `FxSystem_c` | `0x31b460` | `0x536bbc` | No | Yes | Play |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944e48` | — | — | DATA | No | Yes |
| `0x327b3c` | Fx_c::CreateEntityFx | Fx_c | COMPUTED_CALL | Yes | Yes |
| `0x873540` | — | — | INDIRECTION | No | Yes |
| `0x8bbd48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | Fx_c::CreateEntityFx | Fx_c | WRITE | Yes | Yes |

## Class Context: `Fx_c`

```mermaid
classDiagram
    class Fx_c {
        FxSystem_c * m_fxSysBlood
        FxSystem_c * m_fxSysBoatSplash
        FxSystem_c * m_fxSysBubble
        FxSystem_c * m_fxSysDebris
        FxSystem_c * m_fxSysSmoke
        TriggerFootSplash()
        AddBlood()
        AddBulletImpact()
        Init()
        Exit()
    }
    note "No inheritance relations found"
```

