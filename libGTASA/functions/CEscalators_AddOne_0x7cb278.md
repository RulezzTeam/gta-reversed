# Function: `AddOne`

> **Qualified Name:** `CEscalators::AddOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cb278` |
| **Signature** | `void AddOne(CVector * Point1, CVector * Point2, CVector * Point3, CVector * Point4, bool ArgGoingDown, CEntity * pOwner)` |
| **Return Type** | `void` |
| **Namespace** | `CEscalators` |
| **Class** | `CEscalators` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x7cb278` .. `0x7cb2cf` |

## Function Metadata

**Comment:**

fluff.cpp:3026
DWARF DIE: 122943a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cb278
 * Qualified namespace: CEscalators
 * Class / struct (namespace): CEscalators
 * Signature: void AddOne(CVector * Point1, CVector * Point2, CVector * Point3, CVector * Point4, bool ArgGoingDown, CEntity * pOwner)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddThisOne @ 0x7cb2d0 | CEscalator
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: CEscalator * | CEscalator
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* fluff.cpp:3026
   DWARF DIE: 122943a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CEscalators::AddOne(CVector *Point1,CVector *Point2,CVector *Point3,CVector *Point4,
                        bool ArgGoingDown,CEntity *pOwner)

{
  CEscalator *this;
  long lVar1;
  
  this = aArray;
  lVar1 = -1;
  do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 Slot@[???] */
    if (this->bUsed == false) {
      CEscalator::AddThisOne(this,Point1,Point2,Point3,Point4,ArgGoingDown,pOwner);
      return;
    }
    lVar1 = lVar1 + 1;
    this = this + 1;
  } while (lVar1 < 0x1f);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cb280` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7cb294` | **COPY** | `(register, 0x4068, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 2 | `0x7cb298` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x7cb298` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7cb298` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7cb298` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7cb29c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x7cb29c` | **CBRANCH** | `` | `(ram, 0x7cb2b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7cb2a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 9 | `0x7cb2a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7cb2ac` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (const, 0x1f, 8)` | Signed integer less-than (<) |
| 11 | `0x7cb2ac` | **CBRANCH** | `` | `(ram, 0x7cb298, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7cb2b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x7cb2cc` | **CALL** | `` | `(ram, 0x7cb2d0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 14 | `0x7cb2cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Point2 | (register, 0x4008, 8) | ? | — | 50 | 50 | 0 |
| Point1 | (register, 0x4000, 8) | ? | — | 50 | 50 | 0 |
| Point4 | (register, 0x4018, 8) | ? | — | 50 | 50 | 0 |
| Point3 | (register, 0x4010, 8) | ? | — | 50 | 50 | 0 |
| pOwner | (register, 0x4028, 8) | ? | — | 50 | 50 | 0 |
| ArgGoingDown | (register, 0x4020, 1) | ? | — | 50 | 50 | 0 |
| this | (unique, 0x23700, 8) | ? | — | 82 | 108 | 26 |
| this | (register, 0x4000, 8) | ? | — | 50 | 108 | 58 |
| this | (register, 0x4000, 8) | ? | — | 3 | 82 | 79 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 17 | 98 | 81 |
| lVar1 | (register, 0x4068, 8) | ? | — | 17 | 98 | 81 |
| lVar1 | (register, 0x4068, 8) | ? | — | 8 | 98 | 90 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Point2 | CVector * | 1 |
| Point1 | CVector * | 1 |
| Point4 | CVector * | 1 |
| Point3 | CVector * | 1 |
| pOwner | CEntity * | 1 |
| ArgGoingDown | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4000, 8) | 0x7cb298 | PTRSUB@0x7cb298, CALL@0x7cb2cc, PTRADD@0x7cb2a8 |
| lVar1 | (register, 0x4068, 8) | 0x7cb298 | INT_ADD@0x7cb2a0 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 21

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cb278 | — |
| block_1 | BlockNode | B1 | 0x7cb298 | — |
| block_2 | BlockNode | B2 | 0x7cb2b4 | — |
| block_3 | BlockNode | B3 | 0x7cb2a0 | — |
| block_4 | BlockNode | B4 | 0x7cb2b0 | — |
| stmt_0 | StmtNode | assignment | 0x7cb280 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cb294 | 1 |
| expr_3 | ExprNode | (register, 0x4068, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7cb298 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cb298 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cb298 | 4 |
| expr_9 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cb298 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cb29c | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x7cb29c | 7 |
| expr_15 | ExprNode | None (ram, 0x7cb2b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cb2a0 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7cb2a8 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x208, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cb2ac | 10 |
| expr_21 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23700, 8), (const, 0x1f, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7cb2ac | 11 |
| expr_23 | ExprNode | None (ram, 0x7cb298, 1), (unique, 0x2b00, 1) | — | — |
| stmt_24 | StmtNode | return | 0x7cb2b0 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x7cb2cc | 13 |
| expr_27 | ExprNode | None (ram, 0x7cb2d0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_28 | StmtNode | return | 0x7cb2cc | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cb280 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 1 | 0x7cb294 | (register, 0x4068, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4068, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 2 | 0x7cb298 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x7cb298 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x7cb298 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x7cb298 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 6 | 0x7cb29c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x7cb29c | if ((unique, 0x31500, 1)) goto (ram, 0x7cb2b4, 1) |  | (ram, 0x7cb2b4, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x7cb2a0 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 9 | 0x7cb2a8 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x208, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x208, 8) | inferred |
| 10 | 0x7cb2ac | (unique, 0x2b00, 1) = int_sless((unique, 0x23700, 8), (const, 0x1f, 8)) | (unique, 0x2b00, 1) | (unique, 0x23700, 8), (const, 0x1f, 8) | inferred |
| 11 | 0x7cb2ac | if ((unique, 0x2b00, 1)) goto (ram, 0x7cb298, 1) |  | (ram, 0x7cb298, 1), (unique, 0x2b00, 1) | inferred |
| 12 | 0x7cb2b0 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x7cb2cc | (ram, 0x7cb2d0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 1), (register, 0x4028, 8)) |  | (ram, 0x7cb2d0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 14 | 0x7cb2cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7cb278\n0x7cb294"]
    BB1["Block 1\n0x7cb298\n0x7cb29c"]
    BB2["Block 2\n0x7cb2b4\n0x7cb2cc"]
    BB3["Block 3\n0x7cb2a0\n0x7cb2ac"]
    BB4["Block 4\n0x7cb2b0\n0x7cb2b0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cb278 | 0x7cb294 | 0 | 1 |
| 1 | 0x7cb298 | 0x7cb29c | 2 | 2 |
| 2 | 0x7cb2b4 | 0x7cb2cc | 1 | 0 |
| 3 | 0x7cb2a0 | 0x7cb2ac | 1 | 2 |
| 4 | 0x7cb2b0 | 0x7cb2b0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7cb278\n0x7cb297"]
    BB1["Block 1\n0x7cb298\n0x7cb29f"]
    BB2["Block 2\n0x7cb2a0\n0x7cb2af"]
    BB3["Block 3\n0x7cb2b0\n0x7cb2b3"]
    BB4["Block 4\n0x7cb2b4\n0x7cb2cf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cb278 | 0x7cb297 | 8 |
| 1 | 0x7cb298 | 0x7cb29f | 2 |
| 2 | 0x7cb2a0 | 0x7cb2af | 4 |
| 3 | 0x7cb2b0 | 0x7cb2b3 | 1 |
| 4 | 0x7cb2b4 | 0x7cb2cf | 7 |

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
| parameter | Point2 | CVector * |
| parameter | Point1 | CVector * |
| parameter | Point4 | CVector * |
| parameter | Point3 | CVector * |
| parameter | pOwner | CEntity * |
| parameter | ArgGoingDown | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x7cb2d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddOne["AddOne"]
    AddOne_caller["AddOne"]
    AddOne_caller --> AddOne
    AddThisOne_callee["AddThisOne"]
    AddOne -->|"call"| AddThisOne_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddOne` | `CEscalators` | `0x3246c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddThisOne` | `CEscalator` | `0x7cb2d0` | `0x7cb2cc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943410` | — | — | DATA | No | Yes |
| `0x3246cc` | CEscalators::AddOne | CEscalators | COMPUTED_CALL | Yes | Yes |
| `0x886340` | — | — | INDIRECTION | No | Yes |
| `0x909bd8` | — | — | DATA | No | Yes |

## Class Context: `CEscalators`

```mermaid
classDiagram
    class CEscalators {
        undefined ?
        AddOne()
        Init()
        Shutdown()
        Update()
        AddOne()
    }
    note "No inheritance relations found"
```

