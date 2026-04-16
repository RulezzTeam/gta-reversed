# Function: `FindPlayerSlotWithVehiclePointer`

> **Qualified Name:** `CWorld::FindPlayerSlotWithVehiclePointer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x611d88` |
| **Signature** | `Int32 FindPlayerSlotWithVehiclePointer(CEntity * pVehicle)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x611d88` .. `0x611dc7` |

## Function Metadata

**Comment:**

World.cpp:5795
DWARF DIE: add87f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x611d88
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: Int32 FindPlayerSlotWithVehiclePointer(CEntity * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* World.cpp:5795
   DWARF DIE: add87f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CWorld::FindPlayerSlotWithVehiclePointer(CEntity *pVehicle)

{
                    /* Unresolved local var: Int32 C@[???] */
  if ((((Players[0].pPed == (CPlayerPed *)0x0) ||
       (((Players[0].pPed)->super_CPed).m_pMyVehicle != (CVehicle *)pVehicle)) &&
      (Players[1].pPed != (CPlayerPed *)0x0)) &&
     (((Players[1].pPed)->super_CPed).m_pMyVehicle == (CVehicle *)pVehicle)) {
    return 1;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x611d94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x611d94` | **CBRANCH** | `` | `(ram, 0x611da4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x611d98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x611d98` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x611d98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000012, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x611d9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x10000042, 8)` | Integer inequality comparison (!=) |
| 6 | `0x611d9c` | **CAST** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x611da0` | **CBRANCH** | `` | `(ram, 0x611db8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x611da8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x611da8` | **CBRANCH** | `` | `(ram, 0x611db8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x611dac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x611dac` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x611dac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000022, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x611db0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x1000004a, 8)` | Integer equality comparison (==) |
| 14 | `0x611db0` | **CAST** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x611db4` | **CBRANCH** | `` | `(ram, 0x611dc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x611dbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x611dbc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x611dbc` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 19 | `0x611dbc` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 20 | `0x611dc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 21 | `0x611dc4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 22 | `0x611dc4` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 23 | `0x611dc4` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4000, 8) | ? | — | 83 | 84 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x611d88 | — |
| block_1 | BlockNode | B1 | 0x611d98 | — |
| block_2 | BlockNode | B2 | 0x611da4 | — |
| block_3 | BlockNode | B3 | 0x611dac | — |
| block_4 | BlockNode | B4 | 0x611dc0 | — |
| block_5 | BlockNode | B5 | 0x611db8 | — |
| stmt_0 | StmtNode | assignment | 0x611d94 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x611d94 | 1 |
| expr_3 | ExprNode | None (ram, 0x611da4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x611d98 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x611d98 | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x611d98 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000012, 8), (const, 0x708, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x611d9c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x10000042, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x611d9c | 6 |
| expr_13 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x611da0 | 7 |
| expr_15 | ExprNode | None (ram, 0x611db8, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x611da8 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x611da8 | 9 |
| expr_19 | ExprNode | None (ram, 0x611db8, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x611dac | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x611dac | 11 |
| expr_23 | ExprNode | (unique, 0x10000022, 8) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x611dac | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000022, 8), (const, 0x708, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x611db0 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x1000004a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x611db0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x611db4 | 15 |
| expr_31 | ExprNode | None (ram, 0x611dc0, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | return | 0x611dbc | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x611dbc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x611dbc | 18 |
| expr_37 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x611dbc | 19 |
| expr_39 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8) | — | — |
| stmt_40 | StmtNode | return | 0x611dc4 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x611dc4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x611dc4 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x611dc4 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x611d94 | (unique, 0x31600, 1) = int_equal((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 1 | 0x611d94 | if ((unique, 0x31600, 1)) goto (ram, 0x611da4, 1) |  | (ram, 0x611da4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x611d98 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x611d98 | (unique, 0x10000012, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 4 | 0x611d98 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000012, 8), (const, 0x708, 8) | inferred |
| 5 | 0x611d9c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (unique, 0x10000042, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x10000042, 8) | inferred |
| 6 | 0x611d9c | (unique, 0x10000042, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x611da0 | if ((register, 0x108, 1)) goto (ram, 0x611db8, 1) |  | (ram, 0x611db8, 1), (register, 0x108, 1) | inferred |
| 8 | 0x611da8 | (unique, 0x31600, 1) = int_notequal((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 9 | 0x611da8 | if ((unique, 0x31600, 1)) goto (ram, 0x611db8, 1) |  | (ram, 0x611db8, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x611dac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x611dac | (unique, 0x10000022, 8) = ptrsub((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 12 | 0x611dac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000022, 8), (const, 0x708, 8) | inferred |
| 13 | 0x611db0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x1000004a, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x1000004a, 8) | inferred |
| 14 | 0x611db0 | (unique, 0x1000004a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x611db4 | if ((register, 0x108, 1)) goto (ram, 0x611dc0, 1) |  | (ram, 0x611dc0, 1), (register, 0x108, 1) | inferred |
| 16 | 0x611dbc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x611dbc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x611dbc | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 19 | 0x611dbc | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |
| 20 | 0x611dc4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x611dc4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 22 | 0x611dc4 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 23 | 0x611dc4 | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x611d88\n0x611d94"]
    BB1["Block 1\n0x611d98\n0x611da0"]
    BB2["Block 2\n0x611da4\n0x611da8"]
    BB3["Block 3\n0x611dac\n0x611db4"]
    BB4["Block 4\n0x611dc0\n0x611dc4"]
    BB5["Block 5\n0x611db8\n0x611dbc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x611d88 | 0x611d94 | 0 | 2 |
| 1 | 0x611d98 | 0x611da0 | 1 | 2 |
| 2 | 0x611da4 | 0x611da8 | 2 | 2 |
| 3 | 0x611dac | 0x611db4 | 1 | 2 |
| 4 | 0x611dc0 | 0x611dc4 | 1 | 0 |
| 5 | 0x611db8 | 0x611dbc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x611d88\n0x611d97"]
    BB1["Block 1\n0x611d98\n0x611da3"]
    BB2["Block 2\n0x611da4\n0x611dab"]
    BB3["Block 3\n0x611dac\n0x611db7"]
    BB4["Block 4\n0x611db8\n0x611dbf"]
    BB5["Block 5\n0x611dc0\n0x611dc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x611d88 | 0x611d97 | 4 |
| 1 | 0x611d98 | 0x611da3 | 3 |
| 2 | 0x611da4 | 0x611dab | 2 |
| 3 | 0x611dac | 0x611db7 | 3 |
| 4 | 0x611db8 | 0x611dbf | 2 |
| 5 | 0x611dc0 | 0x611dc7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindPlayerSlotWithVehiclePointer["FindPlayerSlotWithVehiclePointer"]
    FindPlayerSlotWithVehiclePointer_caller["FindPlayerSlotWithVehiclePointer"]
    FindPlayerSlotWithVehiclePointer_caller --> FindPlayerSlotWithVehiclePointer
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindPlayerSlotWithVehiclePointer` | `CWorld` | `0x3308a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949500` | — | — | DATA | No | Yes |
| `0x3308ac` | CWorld::FindPlayerSlotWithVehiclePointer | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879e20` | — | — | INDIRECTION | No | Yes |
| `0x8d5dc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CWorld::FindPlayerSlotWithVehiclePointer | CWorld | DATA | Yes | Yes |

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

