# Function: `Toggle`

> **Qualified Name:** `CAdjustableHUD::Toggle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43d350` |
| **Signature** | `void Toggle(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAdjustableHUD` |
| **Class** | `CAdjustableHUD` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x43d350` .. `0x43d3a3` |

## Function Metadata

**Comment:**

AdjustableHUD.cpp:61
DWARF DIE: 27b23f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43d350
 * Qualified namespace: CAdjustableHUD
 * Class / struct (namespace): CAdjustableHUD
 * Signature: void Toggle(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAdjustableHUD @ 0x43f790 | CAdjustableHUD
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CAdjustableHUD @ 0x43d3a4 | CAdjustableHUD
 * TYPE: CAdjustableHUD * | CAdjustableHUD
 */

/* AdjustableHUD.cpp:61
   DWARF DIE: 27b23f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAdjustableHUD::Toggle(void)

{
  CAdjustableHUD *pCVar1;
  
  pCVar1 = m_pInstance;
  if (m_pInstance == (CAdjustableHUD *)0x0) {
    pCVar1 = operator_new(0x548);
    CAdjustableHUD(pCVar1);
  }
  else {
    ~CAdjustableHUD(m_pInstance);
    operator_delete(pCVar1);
    pCVar1 = (CAdjustableHUD *)0x0;
  }
  m_pInstance = pCVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43d350` | **COPY** | `(unique, 0x10000024, 8)` | `(ram, 0x9be528, 8)` | Direct copy/assignment of a value |
| 1 | `0x43d368` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be528, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x43d368` | **CBRANCH** | `` | `(ram, 0x43d384, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x43d370` | **CALL** | `` | `(ram, 0x43f790, 8), (ram, 0x9be528, 8)` | Direct function call |
| 4 | `0x43d370` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x43d378` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x10000024, 8)` | Direct function call |
| 6 | `0x43d378` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x43d37c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x43d380` | **BRANCH** | `` | `(ram, 0x43d394, 1)` | Unconditional jump to target address |
| 9 | `0x43d388` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x548, 8)` | Direct function call |
| 10 | `0x43d388` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x43d390` | **CALL** | `` | `(ram, 0x43d3a4, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x43d390` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x43d394` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x43d398` | **COPY** | `(ram, 0x9be528, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 15 | `0x43d3a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x43d3a0` | **COPY** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x10000024, 8) | ? | — | 31 | 122 | 91 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 53 | 94 | 41 |
| pCVar1 | (register, 0x4098, 8) | ? | — | 41 | 94 | 53 |
| pCVar1 | (register, 0x4098, 8) | ? | — | 32 | 94 | 62 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4098, 8) | 0x43d394 | COPY@0x43d398 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 39 | Edges: 38

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43d350 | — |
| block_1 | BlockNode | B1 | 0x43d384 | — |
| block_2 | BlockNode | B2 | 0x43d36c | — |
| block_3 | BlockNode | B3 | 0x43d394 | — |
| stmt_0 | StmtNode | assignment | 0x43d350 | 0 |
| expr_1 | ExprNode | (unique, 0x10000024, 8) (ram, 0x9be528, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43d368 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (ram, 0x9be528, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x43d368 | 2 |
| expr_5 | ExprNode | None (ram, 0x43d384, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x43d370 | 3 |
| expr_7 | ExprNode | None (ram, 0x43f790, 8), (ram, 0x9be528, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43d370 | 4 |
| expr_9 | ExprNode | (ram, 0x9be528, 8) (ram, 0x9be528, 8), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | call | 0x43d378 | 5 |
| expr_11 | ExprNode | None (ram, 0x3209a0, 8), (unique, 0x10000024, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43d378 | 6 |
| expr_13 | ExprNode | (ram, 0x9be528, 8) (ram, 0x9be528, 8), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x43d37c | 7 |
| expr_15 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x43d380 | 8 |
| expr_17 | ExprNode | None (ram, 0x43d394, 1) | — | — |
| stmt_18 | StmtNode | call | 0x43d388 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x548, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43d388 | 10 |
| expr_21 | ExprNode | (ram, 0x9be528, 8) (ram, 0x9be528, 8), (const, 0x35, 4) | — | — |
| stmt_22 | StmtNode | call | 0x43d390 | 11 |
| expr_23 | ExprNode | None (ram, 0x43d3a4, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x43d390 | 12 |
| expr_25 | ExprNode | (ram, 0x9be528, 8) (ram, 0x9be528, 8), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x43d394 | 13 |
| expr_27 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x43d398 | 14 |
| expr_29 | ExprNode | (ram, 0x9be528, 8) (register, 0x4098, 8) | — | — |
| stmt_30 | StmtNode | return | 0x43d3a0 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x43d3a0 | 16 |
| expr_33 | ExprNode | (ram, 0x9be528, 8) (ram, 0x9be528, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43d350 | (unique, 0x10000024, 8) = copy((ram, 0x9be528, 8)) | (unique, 0x10000024, 8) | (ram, 0x9be528, 8) | inferred |
| 1 | 0x43d368 | (unique, 0x31600, 1) = int_equal((ram, 0x9be528, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be528, 8), (const, 0x0, 8) | inferred |
| 2 | 0x43d368 | if ((unique, 0x31600, 1)) goto (ram, 0x43d384, 1) |  | (ram, 0x43d384, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x43d370 | (ram, 0x43f790, 8)((ram, 0x9be528, 8)) |  | (ram, 0x43f790, 8), (ram, 0x9be528, 8) | inferred |
| 4 | 0x43d370 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x1c, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x1c, 4) | inferred |
| 5 | 0x43d378 | (ram, 0x3209a0, 8)((unique, 0x10000024, 8)) |  | (ram, 0x3209a0, 8), (unique, 0x10000024, 8) | inferred |
| 6 | 0x43d378 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x1f, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x1f, 4) | inferred |
| 7 | 0x43d37c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x43d380 | branch((ram, 0x43d394, 1)) |  | (ram, 0x43d394, 1) | inferred |
| 9 | 0x43d388 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x548, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x548, 8) | inferred |
| 10 | 0x43d388 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x35, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x35, 4) | inferred |
| 11 | 0x43d390 | (ram, 0x43d3a4, 8)((register, 0x4000, 8)) |  | (ram, 0x43d3a4, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x43d390 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x38, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x38, 4) | inferred |
| 13 | 0x43d394 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x43d398 | (ram, 0x9be528, 8) = copy((register, 0x4098, 8)) | (ram, 0x9be528, 8) | (register, 0x4098, 8) | inferred |
| 15 | 0x43d3a0 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x43d3a0 | (ram, 0x9be528, 8) = copy((ram, 0x9be528, 8)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x43d350\n0x43d368"]
    BB1["Block 1\n0x43d384\n0x43d390"]
    BB2["Block 2\n0x43d36c\n0x43d380"]
    BB3["Block 3\n0x43d394\n0x43d3a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43d350 | 0x43d368 | 0 | 2 |
| 1 | 0x43d384 | 0x43d390 | 1 | 1 |
| 2 | 0x43d36c | 0x43d380 | 1 | 1 |
| 3 | 0x43d394 | 0x43d3a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x43d350\n0x43d36b"]
    BB1["Block 1\n0x43d36c\n0x43d383"]
    BB2["Block 2\n0x43d384\n0x43d393"]
    BB3["Block 3\n0x43d394\n0x43d3a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43d350 | 0x43d36b | 7 |
| 1 | 0x43d36c | 0x43d383 | 6 |
| 2 | 0x43d384 | 0x43d393 | 4 |
| 3 | 0x43d394 | 0x43d3a3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43f790, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x43d3a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Toggle["Toggle"]
    Toggle_caller["Toggle"]
    Toggle_caller --> Toggle
    _CAdjustableHUD_callee["~CAdjustableHUD"]
    Toggle -->|"call"| _CAdjustableHUD_callee
    operator_delete_callee["operator.delete"]
    Toggle -->|"call"| operator_delete_callee
    operator_new_callee["operator.new"]
    Toggle -->|"call"| operator_new_callee
    CAdjustableHUD_callee["CAdjustableHUD"]
    Toggle -->|"call"| CAdjustableHUD_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Toggle` | `CAdjustableHUD` | `0x31e4d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAdjustableHUD` | `CAdjustableHUD` | `0x43f790` | `0x43d370` | No | No |  |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x43d378` | No | Yes | operator.delete |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x43d388` | No | Yes | operator.new |
| `CAdjustableHUD` | `CAdjustableHUD` | `0x43d3a4` | `0x43d390` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940318` | — | — | DATA | No | Yes |
| `0x31e4dc` | CAdjustableHUD::Toggle | CAdjustableHUD | COMPUTED_CALL | Yes | Yes |
| `0x86e220` | — | — | INDIRECTION | No | Yes |
| `0x8a5a78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAdjustableHUD::Toggle | CAdjustableHUD | WRITE | Yes | Yes |

## Class Context: `CAdjustableHUD`

```mermaid
classDiagram
    class CAdjustableHUD {
        int m_nAdjustmentMode
        CRect m_RectOnFoot
        CRect m_RectInCar
        CRect m_RectCancel
        CRect m_RectSave
        Toggle()
        Draw()
        Update()
        GetTopAreaHeight()
        Toggle()
    }
    note "No inheritance relations found"
```

