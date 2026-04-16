# Function: `DetonateMinesHitByGunShot`

> **Qualified Name:** `CPickups::DetonateMinesHitByGunShot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e6d18` |
| **Signature** | `void DetonateMinesHitByGunShot(CVector * pStart, CVector * pEnd)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x4e6d18` .. `0x4e6d73` |

## Function Metadata

**Comment:**

pickups.cpp:996
DWARF DIE: 5c2931
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e6d18
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void DetonateMinesHitByGunShot(CVector * pStart, CVector * pEnd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessGunShot @ 0x4e6d74 | CPickup
 * TYPE: long | long
 * TYPE: CPickup * | CPickup
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* pickups.cpp:996
   DWARF DIE: 5c2931
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPickups::DetonateMinesHitByGunShot(CVector *pStart,CVector *pEnd)

{
  CPickup *this;
  long lVar1;
  
                    /* Unresolved local var: Int32 Index@[???] */
  this = aPickUps;
  lVar1 = 0x26c;
  do {
    if (this->Type == '\f') {
      CPickup::ProcessGunShot(this,pStart,pEnd);
    }
    lVar1 = lVar1 + -1;
    this = this + 1;
  } while (lVar1 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e6d2c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4e6d38` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x26c, 8)` | Direct copy/assignment of a value |
| 2 | `0x4e6d3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x4e6d3c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4e6d3c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4e6d3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4e6d40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 7 | `0x4e6d44` | **CBRANCH** | `` | `(ram, 0x4e6d58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4e6d54` | **CALL** | `` | `(ram, 0x4e6d74, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 9 | `0x4e6d58` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 10 | `0x4e6d5c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4e6d60` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x4e6d60` | **CBRANCH** | `` | `(ram, 0x4e6d3c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4e6d70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x40b0, 8) | ? | — | 51 | 135 | 84 |
| lVar1 | (register, 0x40b0, 8) | ? | — | 30 | 135 | 105 |
| lVar1 | (register, 0x40b0, 8) | ? | — | 51 | 135 | 84 |
| this | (unique, 0x23700, 8) | ? | — | 134 | 160 | 26 |
| this | (register, 0x40a8, 8) | ? | — | 50 | 160 | 110 |
| this | (register, 0x40a8, 8) | ? | — | 27 | 134 | 107 |
| pEnd | (register, 0x4008, 8) | ? | — | 50 | 50 | 0 |
| pStart | (register, 0x4000, 8) | ? | — | 50 | 50 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEnd | CVector * | 1 |
| pStart | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40b0, 8) | 0x4e6d3c | INT_ADD@0x4e6d58 |
| this | (register, 0x40a8, 8) | 0x4e6d3c | PTRSUB@0x4e6d3c, CALL@0x4e6d54, PTRADD@0x4e6d5c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e6d18 | — |
| block_1 | BlockNode | B1 | 0x4e6d3c | — |
| block_2 | BlockNode | B2 | 0x4e6d48 | — |
| block_3 | BlockNode | B3 | 0x4e6d58 | — |
| block_4 | BlockNode | B4 | 0x4e6d64 | — |
| stmt_0 | StmtNode | assignment | 0x4e6d2c | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e6d38 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (const, 0x26c, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4e6d3c | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e6d3c | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e6d3c | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e6d3c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e6d40 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xc, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x4e6d44 | 7 |
| expr_15 | ExprNode | None (ram, 0x4e6d58, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | call | 0x4e6d54 | 8 |
| expr_17 | ExprNode | None (ram, 0x4e6d74, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_18 | StmtNode | assignment | 0x4e6d58 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e6d5c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x24, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e6d60 | 11 |
| expr_23 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x4e6d60 | 12 |
| expr_25 | ExprNode | None (ram, 0x4e6d3c, 1), (unique, 0x31400, 1) | — | — |
| stmt_26 | StmtNode | return | 0x4e6d70 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e6d2c | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 1 | 0x4e6d38 | (register, 0x40b0, 8) = copy((const, 0x26c, 8)) | (register, 0x40b0, 8) | (const, 0x26c, 8) | inferred |
| 2 | 0x4e6d3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x4e6d3c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x4e6d3c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 5 | 0x4e6d3c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 6 | 0x4e6d40 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xc, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xc, 1) | inferred |
| 7 | 0x4e6d44 | if ((register, 0x108, 1)) goto (ram, 0x4e6d58, 1) |  | (ram, 0x4e6d58, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4e6d54 | (ram, 0x4e6d74, 8)((register, 0x40a8, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x4e6d74, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (... | inferred |
| 9 | 0x4e6d58 | (register, 0x40b0, 8) = (register, 0x40b0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 10 | 0x4e6d5c | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 11 | 0x4e6d60 | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4e6d60 | if ((unique, 0x31400, 1)) goto (ram, 0x4e6d3c, 1) |  | (ram, 0x4e6d3c, 1), (unique, 0x31400, 1) | inferred |
| 13 | 0x4e6d70 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x4e6d18\n0x4e6d38"]
    BB1["Block 1\n0x4e6d3c\n0x4e6d44"]
    BB2["Block 2\n0x4e6d48\n0x4e6d54"]
    BB3["Block 3\n0x4e6d58\n0x4e6d60"]
    BB4["Block 4\n0x4e6d64\n0x4e6d70"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e6d18 | 0x4e6d38 | 0 | 1 |
| 1 | 0x4e6d3c | 0x4e6d44 | 2 | 2 |
| 2 | 0x4e6d48 | 0x4e6d54 | 1 | 1 |
| 3 | 0x4e6d58 | 0x4e6d60 | 2 | 2 |
| 4 | 0x4e6d64 | 0x4e6d70 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6d18\n0x4e6d3b"]
    BB1["Block 1\n0x4e6d3c\n0x4e6d47"]
    BB2["Block 2\n0x4e6d48\n0x4e6d57"]
    BB3["Block 3\n0x4e6d58\n0x4e6d63"]
    BB4["Block 4\n0x4e6d64\n0x4e6d73"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e6d18 | 0x4e6d3b | 9 |
| 1 | 0x4e6d3c | 0x4e6d47 | 3 |
| 2 | 0x4e6d48 | 0x4e6d57 | 4 |
| 3 | 0x4e6d58 | 0x4e6d63 | 3 |
| 4 | 0x4e6d64 | 0x4e6d73 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEnd | CVector * |
| parameter | pStart | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e6d74, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DetonateMinesHitByGunShot["DetonateMinesHitByGunShot"]
    ProcessGunShot_callee["ProcessGunShot"]
    DetonateMinesHitByGunShot -->|"call"| ProcessGunShot_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessGunShot` | `CPickup` | `0x4e6d74` | `0x4e6d54` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8725c8` | — | — | INDIRECTION | No | Yes |
| `0x8b7800` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPickups::DetonateMinesHitByGunShot | CPickups | WRITE | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

