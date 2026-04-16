# Function: `IsThisVehicleOnRadar`

> **Qualified Name:** `CCarCtrl::IsThisVehicleOnRadar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bede4` |
| **Signature** | `UInt8 IsThisVehicleOnRadar(CVehicle * pVeh, int32 * pColourCode)` |
| **Return Type** | `typedef UInt8 uchar` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x4bede4` .. `0x4bee0b` |

## Function Metadata

**Comment:**

carctrl.cpp:11810
DWARF DIE: 50354b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bede4
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: UInt8 IsThisVehicleOnRadar(CVehicle * pVeh, int32 * pColourCode)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 * TYPE: int32 * | int32
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:11810
   DWARF DIE: 50354b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

UInt8 CCarCtrl::IsThisVehicleOnRadar(CVehicle *pVeh,int32 *pColourCode)

{
  uint uVar1;
  
  if (((ulong)pVeh->m_nVehicleFlags & 1) == 0) {
    uVar1 = (uint)((ulong)pVeh->m_nVehicleFlags >> 2) & 2 | 1;
  }
  else {
    uVar1 = 2;
  }
  *pColourCode = uVar1;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bede4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4bede4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4bede8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x4bede8` | **CBRANCH** | `` | `(ram, 0x4bedfc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4bede8` | **INT_AND** | `(unique, 0x10000000, 8)` | `(unique, 0x10000030, 8), (const, 0x1, 8)` | Bitwise AND |
| 5 | `0x4bede8` | **CAST** | `(unique, 0x10000030, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 6 | `0x4bedec` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(unique, 0x10000038, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 7 | `0x4bedec` | **CAST** | `(unique, 0x10000038, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 8 | `0x4bedf0` | **SUBPIECE** | `(unique, 0x10000018, 4)` | `(unique, 0x82400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x4bedf0` | **INT_AND** | `(unique, 0x10000020, 4)` | `(unique, 0x10000018, 4), (const, 0x2, 4)` | Bitwise AND |
| 10 | `0x4bedf4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000020, 4), (const, 0x1, 4)` | Bitwise OR |
| 11 | `0x4bedf8` | **BRANCH** | `` | `(ram, 0x4bee00, 1)` | Unconditional jump to target address |
| 12 | `0x4bedfc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 13 | `0x4bee00` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x59b00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4bee04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4)` | Store value to memory address |
| 15 | `0x4bee08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x4bee08` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVeh | (register, 0x4000, 8) | ? | — | 52 | 52 | 0 |
| pColourCode | (register, 0x4008, 8) | ? | — | 21 | 21 | 0 |
| uVar1 | (unique, 0x59b00, 4) | ? | — | 16 | 45 | 29 |
| uVar1 | (register, 0x4040, 4) | ? | — | 21 | 45 | 24 |
| uVar1 | (register, 0x4040, 4) | ? | — | 45 | 46 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CVehicle * | 1 |
| pColourCode | int32 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 4) | 0x4bee00 | STORE@0x4bee04 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 39 | Edges: 38

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bede4 | — |
| block_1 | BlockNode | B1 | 0x4bedfc | — |
| block_2 | BlockNode | B2 | 0x4bedec | — |
| block_3 | BlockNode | B3 | 0x4bee00 | — |
| stmt_0 | StmtNode | load | 0x4bede4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4bede4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4bede8 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4bede8 | 3 |
| expr_7 | ExprNode | None (ram, 0x4bedfc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4bede8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000000, 8) (unique, 0x10000030, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4bede8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000030, 8) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4bedec | 6 |
| expr_13 | ExprNode | (unique, 0x82400, 8) (unique, 0x10000038, 8), (const, 0x2, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4bedec | 7 |
| expr_15 | ExprNode | (unique, 0x10000038, 8) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4bedf0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000018, 4) (unique, 0x82400, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4bedf0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000020, 4) (unique, 0x10000018, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4bedf4 | 10 |
| expr_21 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10000020, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4bedf8 | 11 |
| expr_23 | ExprNode | None (ram, 0x4bee00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4bedfc | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4bee00 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (unique, 0x59b00, 4), (register, 0x4040, 4) | — | — |
| stmt_28 | StmtNode | store | 0x4bee04 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4) | — | — |
| stmt_30 | StmtNode | return | 0x4bee08 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4bee08 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bede4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4bede4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 2 | 0x4bede8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4bede8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4bedfc, 1) |  | (ram, 0x4bedfc, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x4bede8 | (unique, 0x10000000, 8) = int_and((unique, 0x10000030, 8), (const, 0x1, 8)) | (unique, 0x10000000, 8) | (unique, 0x10000030, 8), (const, 0x1, 8) | inferred |
| 5 | 0x4bede8 | (unique, 0x10000030, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000030, 8) | (register, 0x4040, 8) | inferred |
| 6 | 0x4bedec | (unique, 0x82400, 8) = int_right((unique, 0x10000038, 8), (const, 0x2, 8)) | (unique, 0x82400, 8) | (unique, 0x10000038, 8), (const, 0x2, 8) | inferred |
| 7 | 0x4bedec | (unique, 0x10000038, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000038, 8) | (register, 0x4040, 8) | inferred |
| 8 | 0x4bedf0 | (unique, 0x10000018, 4) = subpiece((unique, 0x82400, 8), (const, 0x0, 4)) | (unique, 0x10000018, 4) | (unique, 0x82400, 8), (const, 0x0, 4) | inferred |
| 9 | 0x4bedf0 | (unique, 0x10000020, 4) = int_and((unique, 0x10000018, 4), (const, 0x2, 4)) | (unique, 0x10000020, 4) | (unique, 0x10000018, 4), (const, 0x2, 4) | inferred |
| 10 | 0x4bedf4 | (unique, 0x59b00, 4) = int_or((unique, 0x10000020, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000020, 4), (const, 0x1, 4) | inferred |
| 11 | 0x4bedf8 | branch((ram, 0x4bee00, 1)) |  | (ram, 0x4bee00, 1) | inferred |
| 12 | 0x4bedfc | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 13 | 0x4bee00 | (register, 0x4040, 4) = phi((unique, 0x59b00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x59b00, 4), (register, 0x4040, 4) | inferred |
| 14 | 0x4bee04 | *((register, 0x4008, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4) | exact |
| 15 | 0x4bee08 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x4bee08 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4bede4\n0x4bede8"]
    BB1["Block 1\n0x4bedfc\n0x4bedfc"]
    BB2["Block 2\n0x4bedec\n0x4bedf8"]
    BB3["Block 3\n0x4bee00\n0x4bee08"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bede4 | 0x4bede8 | 0 | 2 |
| 1 | 0x4bedfc | 0x4bedfc | 1 | 1 |
| 2 | 0x4bedec | 0x4bedf8 | 1 | 1 |
| 3 | 0x4bee00 | 0x4bee08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4bede4\n0x4bedeb"]
    BB1["Block 1\n0x4bedec\n0x4bedfb"]
    BB2["Block 2\n0x4bedfc\n0x4bedff"]
    BB3["Block 3\n0x4bee00\n0x4bee0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bede4 | 0x4bedeb | 2 |
| 1 | 0x4bedec | 0x4bedfb | 4 |
| 2 | 0x4bedfc | 0x4bedff | 1 |
| 3 | 0x4bee00 | 0x4bee0b | 3 |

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
| parameter | pVeh | CVehicle * |
| parameter | pColourCode | int32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8715b8` | — | — | INDIRECTION | No | Yes |
| `0x8b3638` | — | — | DATA | No | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

