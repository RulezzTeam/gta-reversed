# Function: `FindPlayerSlotWithRemoteVehiclePointer`

> **Qualified Name:** `CWorld::FindPlayerSlotWithRemoteVehiclePointer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x611d58` |
| **Signature** | `Int32 FindPlayerSlotWithRemoteVehiclePointer(void * pRemote)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x611d58` .. `0x611d87` |

## Function Metadata

**Comment:**

World.cpp:5766
DWARF DIE: add84c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x611d58
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: Int32 FindPlayerSlotWithRemoteVehiclePointer(void * pRemote)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: void * | void
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* World.cpp:5766
   DWARF DIE: add84c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CWorld::FindPlayerSlotWithRemoteVehiclePointer(void *pRemote)

{
  Int32 IVar1;
  
                    /* Unresolved local var: Int32 C@[???] */
  if (Players[0].pRemoteVehicle != pRemote) {
    IVar1 = -1;
    if (Players[1].pRemoteVehicle == pRemote) {
      IVar1 = 1;
    }
    return IVar1;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x611d64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcdc818, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 1 | `0x611d68` | **CBRANCH** | `` | `(ram, 0x611d80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x611d70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcdc9f0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 3 | `0x611d78` | **COPY** | `(unique, 0x39c00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 4 | `0x611d78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x611d78` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10000012, 4), (unique, 0x10000016, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x611d78` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 7 | `0x611d78` | **COPY** | `(unique, 0x10000012, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 8 | `0x611d78` | **COPY** | `(unique, 0x10000016, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 9 | `0x611d7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x611d7c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 11 | `0x611d7c` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |
| 12 | `0x611d7c` | **COPY** | `(ram, 0xcdc9f0, 8)` | `(ram, 0xcdc9f0, 8)` | Direct copy/assignment of a value |
| 13 | `0x611d84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x611d84` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x611d84` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |
| 16 | `0x611d84` | **COPY** | `(ram, 0xcdc9f0, 8)` | `(ram, 0xcdc9f0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (unique, 0x39c00, 4) | ? | — | 38 | 39 | 1 |
| IVar1 | (unique, 0x10000012, 4) | ? | — | 38 | 53 | 15 |
| IVar1 | (unique, 0x10000016, 4) | ? | — | 38 | 54 | 16 |
| pRemote | (register, 0x4000, 8) | ? | — | 9 | 21 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRemote | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar1 | (unique, 0x39c00, 4) | 0x611d78 | COPY@0x611d7c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x611d58 | — |
| block_1 | BlockNode | B1 | 0x611d80 | — |
| block_2 | BlockNode | B2 | 0x611d6c | — |
| block_3 | BlockNode | B3 | 0x611d78 | — |
| block_4 | BlockNode | B4 | 0x611d78 | — |
| stmt_0 | StmtNode | assignment | 0x611d64 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xcdc818, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x611d68 | 1 |
| expr_3 | ExprNode | None (ram, 0x611d80, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x611d70 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xcdc9f0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x611d78 | 3 |
| expr_7 | ExprNode | (unique, 0x39c00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x611d78 | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x611d78 | 5 |
| expr_11 | ExprNode | (unique, 0x39c00, 4) (unique, 0x10000012, 4), (unique, 0x10000016, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x611d78 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x611d78 | 7 |
| expr_15 | ExprNode | (unique, 0x10000012, 4) (unique, 0x39c00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x611d78 | 8 |
| expr_17 | ExprNode | (unique, 0x10000016, 4) (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | return | 0x611d7c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x611d7c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (unique, 0x39c00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x611d7c | 11 |
| expr_23 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x611d7c | 12 |
| expr_25 | ExprNode | (ram, 0xcdc9f0, 8) (ram, 0xcdc9f0, 8) | — | — |
| stmt_26 | StmtNode | return | 0x611d84 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x611d84 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x611d84 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x611d84 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc9f0, 8) (ram, 0xcdc9f0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x611d64 | (register, 0x108, 1) = int_notequal((ram, 0xcdc818, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcdc818, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x611d68 | if ((register, 0x108, 1)) goto (ram, 0x611d80, 1) |  | (ram, 0x611d80, 1), (register, 0x108, 1) | inferred |
| 2 | 0x611d70 | (register, 0x108, 1) = int_equal((ram, 0xcdc9f0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcdc9f0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x611d78 | (unique, 0x39c00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x39c00, 4) | (const, 0xffffffff, 4) | inferred |
| 4 | 0x611d78 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 5 | 0x611d78 | (unique, 0x39c00, 4) = phi((unique, 0x10000012, 4), (unique, 0x10000016, 4)) | (unique, 0x39c00, 4) | (unique, 0x10000012, 4), (unique, 0x10000016, 4) | inferred |
| 6 | 0x611d78 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 7 | 0x611d78 | (unique, 0x10000012, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x10000012, 4) | (unique, 0x39c00, 4) | inferred |
| 8 | 0x611d78 | (unique, 0x10000016, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000016, 4) | (register, 0x4040, 4) | inferred |
| 9 | 0x611d7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x611d7c | (register, 0x4000, 4) = copy((unique, 0x39c00, 4)) | (register, 0x4000, 4) | (unique, 0x39c00, 4) | inferred |
| 11 | 0x611d7c | (ram, 0xcdc818, 8) = copy((ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8) | inferred |
| 12 | 0x611d7c | (ram, 0xcdc9f0, 8) = copy((ram, 0xcdc9f0, 8)) | (ram, 0xcdc9f0, 8) | (ram, 0xcdc9f0, 8) | inferred |
| 13 | 0x611d84 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x611d84 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x611d84 | (ram, 0xcdc818, 8) = copy((ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8) | inferred |
| 16 | 0x611d84 | (ram, 0xcdc9f0, 8) = copy((ram, 0xcdc9f0, 8)) | (ram, 0xcdc9f0, 8) | (ram, 0xcdc9f0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x611d58\n0x611d68"]
    BB1["Block 1\n0x611d80\n0x611d84"]
    BB2["Block 2\n0x611d6c\n0x611d78"]
    BB3["Block 3\n0x611d78\n0x611d78"]
    BB4["Block 4\n0x611d78\n0x611d7c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x611d58 | 0x611d68 | 0 | 2 |
| 1 | 0x611d80 | 0x611d84 | 1 | 0 |
| 2 | 0x611d6c | 0x611d78 | 1 | 2 |
| 3 | 0x611d78 | 0x611d78 | 1 | 1 |
| 4 | 0x611d78 | 0x611d7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x611d58\n0x611d6b"]
    BB1["Block 1\n0x611d6c\n0x611d7f"]
    BB2["Block 2\n0x611d80\n0x611d87"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x611d58 | 0x611d6b | 5 |
| 1 | 0x611d6c | 0x611d7f | 5 |
| 2 | 0x611d80 | 0x611d87 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pRemote | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindPlayerSlotWithRemoteVehiclePointer["FindPlayerSlotWithRemoteVehiclePointer"]
    FindPlayerSlotWithRemoteVehiclePointer_caller["FindPlayerSlotWithRemoteVehiclePointer"]
    FindPlayerSlotWithRemoteVehiclePointer_caller --> FindPlayerSlotWithRemoteVehiclePointer
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindPlayerSlotWithRemoteVehiclePointer` | `CWorld` | `0x31bac0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ee10` | — | — | DATA | No | Yes |
| `0x31bacc` | CWorld::FindPlayerSlotWithRemoteVehiclePointer | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879e18` | — | — | INDIRECTION | No | Yes |
| `0x8d5db0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CWorld::FindPlayerSlotWithRemoteVehiclePointer | CWorld | DATA | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

