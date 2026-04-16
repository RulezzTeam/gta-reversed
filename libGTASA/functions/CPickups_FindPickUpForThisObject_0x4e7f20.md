# Function: `FindPickUpForThisObject`

> **Qualified Name:** `CPickups::FindPickUpForThisObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e7f20` |
| **Signature** | `CPickup * FindPickUpForThisObject(CObject * pObj)` |
| **Return Type** | `CPickup *` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x4e7f20` .. `0x4e7f5f` |

## Function Metadata

**Comment:**

pickups.cpp:2821
DWARF DIE: 5c39e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e7f20
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: CPickup * FindPickUpForThisObject(CObject * pObj)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPickup * | CPickup
 * TYPE: long | long
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* pickups.cpp:2821
   DWARF DIE: 5c39e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CPickup * CPickups::FindPickUpForThisObject(CObject *pObj)

{
  CPickup *pCVar1;
  long lVar2;
  
                    /* Unresolved local var: Int32 C@[???] */
  lVar2 = -1;
  pCVar1 = aPickUps;
  while ((pCVar1->Type == '\0' || (pCVar1->pObject != pObj))) {
    lVar2 = lVar2 + 1;
    pCVar1 = pCVar1 + 1;
    if (0x26a < lVar2) {
      return aPickUps;
    }
  }
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e7f24` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4e7f2c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 2 | `0x4e7f30` | **COPY** | `(unique, 0x1000002c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 3 | `0x4e7f34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x4e7f34` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000002c, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4e7f34` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4e7f34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4e7f38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x4e7f38` | **CBRANCH** | `` | `(ram, 0x4e7f48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4e7f3c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 10 | `0x4e7f3c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4e7f40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 12 | `0x4e7f44` | **CBRANCH** | `` | `(ram, 0x4e7f5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4e7f48` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 14 | `0x4e7f50` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4e7f54` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x26a, 8), (unique, 0x23700, 8)` | Signed integer less-than (<) |
| 16 | `0x4e7f54` | **CBRANCH** | `` | `(ram, 0x4e7f34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4e7f5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 18 | `0x4e7f5c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 19 | `0x4e7f5c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 20 | `0x4e7f5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 96 | 108 | 12 |
| pCVar1 | (unique, 0x1000002c, 8) | ? | — | 96 | 114 | 18 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 96 | 109 | 13 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 26 | 97 | 71 |
| lVar2 | (register, 0x4050, 8) | ? | — | 26 | 97 | 71 |
| lVar2 | (register, 0x4050, 8) | ? | — | 4 | 97 | 93 |
| pObj | (register, 0x4000, 8) | ? | — | 17 | 17 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObj | CObject * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CPickup * | (register, 0x4000, 8) |
| pObj | CObject * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | 0x4e7f34 | PTRSUB@0x4e7f34, PTRSUB@0x4e7f3c, COPY@0x4e7f5c, PTRADD@0x4e7f50 |
| lVar2 | (register, 0x4050, 8) | 0x4e7f34 | INT_ADD@0x4e7f48 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e7f20 | — |
| block_1 | BlockNode | B1 | 0x4e7f34 | — |
| block_2 | BlockNode | B2 | 0x4e7f3c | — |
| block_3 | BlockNode | B3 | 0x4e7f5c | — |
| block_4 | BlockNode | B4 | 0x4e7f48 | — |
| block_5 | BlockNode | B5 | 0x4e7f5c | — |
| stmt_0 | StmtNode | assignment | 0x4e7f24 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e7f2c | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e7f30 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4048, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4e7f34 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e7f34 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x1000002c, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e7f34 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e7f34 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e7f38 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x4e7f38 | 8 |
| expr_17 | ExprNode | None (ram, 0x4e7f48, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | load | 0x4e7f3c | 9 |
| expr_19 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e7f3c | 10 |
| expr_21 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e7f40 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x4e7f44 | 12 |
| expr_25 | ExprNode | None (ram, 0x4e7f5c, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e7f48 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e7f50 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x24, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e7f54 | 15 |
| expr_31 | ExprNode | (unique, 0x2400, 1) (const, 0x26a, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x4e7f54 | 16 |
| expr_33 | ExprNode | None (ram, 0x4e7f34, 1), (unique, 0x2400, 1) | — | — |
| stmt_34 | StmtNode | return | 0x4e7f5c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e7f5c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e7f5c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | return | 0x4e7f5c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e7f24 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 1 | 0x4e7f2c | (register, 0x4050, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4050, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 2 | 0x4e7f30 | (unique, 0x1000002c, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000002c, 8) | (register, 0x4048, 8) | inferred |
| 3 | 0x4e7f34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x4e7f34 | (register, 0x4000, 8) = phi((unique, 0x1000002c, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x1000002c, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x4e7f34 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4e7f34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x4e7f38 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x4e7f38 | if ((unique, 0x31500, 1)) goto (ram, 0x4e7f48, 1) |  | (ram, 0x4e7f48, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x4e7f3c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 10 | 0x4e7f3c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 11 | 0x4e7f40 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x4e7f44 | if ((register, 0x108, 1)) goto (ram, 0x4e7f5c, 1) |  | (ram, 0x4e7f5c, 1), (register, 0x108, 1) | inferred |
| 13 | 0x4e7f48 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 14 | 0x4e7f50 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 15 | 0x4e7f54 | (unique, 0x2400, 1) = int_sless((const, 0x26a, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (const, 0x26a, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x4e7f54 | if ((unique, 0x2400, 1)) goto (ram, 0x4e7f34, 1) |  | (ram, 0x4e7f34, 1), (unique, 0x2400, 1) | inferred |
| 17 | 0x4e7f5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x4e7f5c | (register, 0x4000, 8) = copy((register, 0x4048, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8) | inferred |
| 19 | 0x4e7f5c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x4e7f5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4e7f20\n0x4e7f30"]
    BB1["Block 1\n0x4e7f34\n0x4e7f38"]
    BB2["Block 2\n0x4e7f3c\n0x4e7f44"]
    BB3["Block 3\n0x4e7f5c\n0x4e7f5c"]
    BB4["Block 4\n0x4e7f48\n0x4e7f54"]
    BB5["Block 5\n0x4e7f5c\n0x4e7f5c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e7f20 | 0x4e7f30 | 0 | 1 |
| 1 | 0x4e7f34 | 0x4e7f38 | 2 | 2 |
| 2 | 0x4e7f3c | 0x4e7f44 | 1 | 2 |
| 3 | 0x4e7f5c | 0x4e7f5c | 1 | 0 |
| 4 | 0x4e7f48 | 0x4e7f54 | 2 | 2 |
| 5 | 0x4e7f5c | 0x4e7f5c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4e7f20\n0x4e7f33"]
    BB1["Block 1\n0x4e7f34\n0x4e7f3b"]
    BB2["Block 2\n0x4e7f3c\n0x4e7f47"]
    BB3["Block 3\n0x4e7f48\n0x4e7f57"]
    BB4["Block 4\n0x4e7f58\n0x4e7f5b"]
    BB5["Block 5\n0x4e7f5c\n0x4e7f5f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e7f20 | 0x4e7f33 | 5 |
| 1 | 0x4e7f34 | 0x4e7f3b | 2 |
| 2 | 0x4e7f3c | 0x4e7f47 | 3 |
| 3 | 0x4e7f48 | 0x4e7f57 | 4 |
| 4 | 0x4e7f58 | 0x4e7f5b | 1 |
| 5 | 0x4e7f5c | 0x4e7f5f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 4 |
| 1 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObj | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872618` | — | — | INDIRECTION | No | Yes |
| `0x8b7958` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPickups::FindPickUpForThisObject | CPickups | DATA | Yes | Yes |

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

