# Function: `CopyAnimation`

> **Qualified Name:** `CAnimBlendAssocGroup::CopyAnimation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561670` |
| **Signature** | `CAnimBlendAssociation * CopyAnimation(CAnimBlendAssocGroup * this, uint32 id)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `CAnimBlendAssocGroup` |
| **Class** | `CAnimBlendAssocGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x561670` .. `0x5616c3` |

## Function Metadata

**Comment:**

AnimBlendAssocGroup.cpp:400
DWARF DIE: 82565e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CAnimBlendAssociation * CopyAnimation(CAnimBlendAssocGroup * this, uint32 id)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x561670
 * Qualified namespace: CAnimBlendAssocGroup
 * Class / struct (namespace): CAnimBlendAssocGroup
 * Signature: CAnimBlendAssociation * CopyAnimation(CAnimBlendAssocGroup * this, uint32 id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UncompressAnimation @ 0x32ed00 | CAnimManager
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CAnimBlendAssociation @ 0x318fd0 | CAnimBlendAssociation
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CAnimBlendAssocGroup * | CAnimBlendAssocGroup
 */

/* AnimBlendAssocGroup.cpp:400
   DWARF DIE: 82565e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CAnimBlendAssociation * CopyAnimation(CAnimBlendAssocGroup * this,
   uint32 id) */

CAnimBlendAssociation * __thiscall
CAnimBlendAssocGroup::CopyAnimation(CAnimBlendAssocGroup *this,uint32 id)

{
  CAnimBlendStaticAssociation *assoc;
  CAnimBlendAssociation *this_00;
  
                    /* Unresolved local var: CAnimBlendStaticAssociation * pAssoc@[???] */
                    /* Begin: inline CAnimBlendStaticAssociation * GetAnimation(CAnimBlendAssocGroup
                       * this, uint32 id) */
  assoc = this->m_aAssociationArray + (id - this->m_idOffset);
  if (assoc == (CAnimBlendStaticAssociation *)0x0) {
    this_00 = (CAnimBlendAssociation *)0x0;
  }
  else {
    CAnimManager::UncompressAnimation(assoc->m_pAnimBlendHierarchy);
    this_00 = operator_new(0x60);
    CAnimBlendAssociation::CAnimBlendAssociation(this_00,assoc);
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56167c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x56167c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x561680` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x561680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x561684` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4008, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 5 | `0x561684` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x561688` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x56168c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x56168c` | **CBRANCH** | `` | `(ram, 0x5616b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x561690` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x561690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x561694` | **CALL** | `` | `(ram, 0x32ed00, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x56169c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x60, 8)` | Direct function call |
| 13 | `0x5616a8` | **CALL** | `` | `(ram, 0x318fd0, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 14 | `0x5616ac` | **BRANCH** | `` | `(ram, 0x5616b4, 1)` | Unconditional jump to target address |
| 15 | `0x5616b0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x5616b4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5616b8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 18 | `0x5616c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 44 | 115 | 71 |
| this_00 | (register, 0x40a0, 8) | ? | — | 56 | 115 | 59 |
| this_00 | (register, 0x40a0, 8) | ? | — | 66 | 115 | 49 |
| assoc | (unique, 0x24100, 8) | ? | — | 34 | 139 | 105 |
| id | (register, 0x4008, 4) | ? | — | 24 | 24 | 0 |
| this | (register, 0x4000, 8) | ? | — | 136 | 137 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef uint32 dword | 1 |
| this | CAnimBlendAssocGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| this | CAnimBlendAssocGroup * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a0, 8) | 0x5616b4 | COPY@0x5616b8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x561670 | — |
| block_1 | BlockNode | B1 | 0x5616b0 | — |
| block_2 | BlockNode | B2 | 0x561690 | — |
| block_3 | BlockNode | B3 | 0x5616b4 | — |
| stmt_0 | StmtNode | load | 0x56167c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56167c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_4 | StmtNode | load | 0x561680 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x561680 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x561684 | 4 |
| expr_9 | ExprNode | (unique, 0x79a00, 4) (register, 0x4008, 4), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x561684 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x561688 | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_14 | StmtNode | assignment | 0x56168c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x56168c | 8 |
| expr_17 | ExprNode | None (ram, 0x5616b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x561690 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x561690 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | call | 0x561694 | 11 |
| expr_23 | ExprNode | None (ram, 0x32ed00, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | call | 0x56169c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x60, 8) | — | — |
| stmt_26 | StmtNode | call | 0x5616a8 | 13 |
| expr_27 | ExprNode | None (ram, 0x318fd0, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x5616ac | 14 |
| expr_29 | ExprNode | None (ram, 0x5616b4, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5616b0 | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5616b4 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5616b8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | return | 0x5616c0 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56167c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x56167c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 2 | 0x561680 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x561680 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x561684 | (unique, 0x79a00, 4) = (register, 0x4008, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (register, 0x4008, 4), (unique, 0x48f00, 4) | exact |
| 5 | 0x561684 | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 6 | 0x561688 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 7 | 0x56168c | (unique, 0x31600, 1) = int_equal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 8 | 0x56168c | if ((unique, 0x31600, 1)) goto (ram, 0x5616b0, 1) |  | (ram, 0x5616b0, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x561690 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x561690 | (unique, 0xc200, 8) = ptrsub((unique, 0x24100, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8) | inferred |
| 11 | 0x561694 | (ram, 0x32ed00, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed00, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x56169c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x60, 8) | inferred |
| 13 | 0x5616a8 | (ram, 0x318fd0, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) |  | (ram, 0x318fd0, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 14 | 0x5616ac | branch((ram, 0x5616b4, 1)) |  | (ram, 0x5616b4, 1) | inferred |
| 15 | 0x5616b0 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x5616b4 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 17 | 0x5616b8 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 18 | 0x5616c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x561670\n0x56168c"]
    BB1["Block 1\n0x5616b0\n0x5616b0"]
    BB2["Block 2\n0x561690\n0x5616ac"]
    BB3["Block 3\n0x5616b4\n0x5616c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561670 | 0x56168c | 0 | 2 |
| 1 | 0x5616b0 | 0x5616b0 | 1 | 1 |
| 2 | 0x561690 | 0x5616ac | 1 | 1 |
| 3 | 0x5616b4 | 0x5616c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x561670\n0x56168f"]
    BB1["Block 1\n0x561690\n0x5616af"]
    BB2["Block 2\n0x5616b0\n0x5616b3"]
    BB3["Block 3\n0x5616b4\n0x5616c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x561670 | 0x56168f | 8 |
| 1 | 0x561690 | 0x5616af | 8 |
| 2 | 0x5616b0 | 0x5616b3 | 1 |
| 3 | 0x5616b4 | 0x5616c3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef uint32 dword |
| parameter | this | CAnimBlendAssocGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ed00, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x318fd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CopyAnimation["CopyAnimation"]
    CopyAnimation_caller["CopyAnimation"]
    CopyAnimation_caller --> CopyAnimation
    UncompressAnimation_callee["UncompressAnimation"]
    CopyAnimation -->|"call"| UncompressAnimation_callee
    operator_new_callee["operator.new"]
    CopyAnimation -->|"call"| operator_new_callee
    CAnimBlendAssociation_callee["CAnimBlendAssociation"]
    CopyAnimation -->|"call"| CAnimBlendAssociation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CopyAnimation` | `CAnimBlendAssocGroup` | `0x31ddb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UncompressAnimation` | `CAnimManager` | `0x32ed00` | `0x561694` | No | Yes | UncompressAnimation |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x56169c` | No | Yes | operator.new |
| `CAnimBlendAssociation` | `CAnimBlendAssociation` | `0x318fd0` | `0x5616a8` | No | Yes | CAnimBlendAssociation |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ff88` | — | — | DATA | No | Yes |
| `0x31ddbc` | CAnimBlendAssocGroup::CopyAnimation | CAnimBlendAssocGroup | COMPUTED_CALL | Yes | Yes |
| `0x875bd8` | — | — | INDIRECTION | No | Yes |
| `0x8c4d40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAnimBlendAssocGroup::CopyAnimation | CAnimBlendAssocGroup | WRITE | Yes | Yes |

## Class Context: `CAnimBlendAssocGroup`

```mermaid
classDiagram
    class CAnimBlendAssocGroup {
        CAnimBlock * m_pAnimBlock
        CAnimBlendStaticAssociation * m_aAssociationArray
        int32 m_numAssociations
        int32 m_idOffset
        int32 m_grpId
        CAnimBlendAssocGroup()
        GetAnimation()
        CopyAnimation()
        ~CAnimBlendAssocGroup()
        CopyAnimation()
    }
    note "No inheritance relations found"
```

