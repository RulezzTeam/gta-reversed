# Function: `FindSwitchDistanceFar`

> **Qualified Name:** `CCarAI::FindSwitchDistanceFar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a6bd0` |
| **Signature** | `float FindSwitchDistanceFar(CVehicle * pVehicle)` |
| **Return Type** | `float` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x4a6bd0` .. `0x4a6bf7` |

## Function Metadata

**Comment:**

carai.cpp:62
DWARF DIE: 4d00f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a6bd0
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: float FindSwitchDistanceFar(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carai.cpp:62
   DWARF DIE: 4d00f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CCarAI::FindSwitchDistanceFar(CVehicle *pVehicle)

{
  float fVar1;
  
  if (((ulong)pVehicle->m_nVehicleFlags & 1) == 0) {
    fVar1 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).AISwitchToStraightLineDistance);
    return fVar1 + 5.0;
  }
  return 50.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a6bd0` | **LOAD** | `(unique, 0x10000031, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4a6bd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a6bd4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000f, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x4a6bd4` | **CBRANCH** | `` | `(ram, 0x4a6bec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4a6bd4` | **INT_AND** | `(unique, 0x1000000f, 1)` | `(unique, 0x10000039, 8), (const, 0x1, 8)` | Bitwise AND |
| 5 | `0x4a6bd4` | **CAST** | `(unique, 0x10000039, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 6 | `0x4a6bd8` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x4a6bd8` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x4a6bd8` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a6bd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000019, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a6be0` | **CALLOTHER** | `(unique, 0x10000041, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 11 | `0x4a6be0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| 12 | `0x4a6be4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 13 | `0x4a6be8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 14 | `0x4a6bf0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| 15 | `0x4a6bf4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4000, 8) | ? | — | 47 | 48 | 1 |
| fVar1 | (register, 0x5000, 4) | ? | — | 20 | 52 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a6bd0 | — |
| block_1 | BlockNode | B1 | 0x4a6bec | — |
| block_2 | BlockNode | B2 | 0x4a6bd8 | — |
| stmt_0 | StmtNode | load | 0x4a6bd0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000031, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a6bd0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a6bd4 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000f, 1), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4a6bd4 | 3 |
| expr_7 | ExprNode | None (ram, 0x4a6bec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a6bd4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000f, 1) (unique, 0x10000039, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a6bd4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000031, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4a6bd8 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a6bd8 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a6bd8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a6bd8 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000019, 8), (const, 0x4d, 8) | — | — |
| stmt_20 | StmtNode | call | 0x4a6be0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000041, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a6be0 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (unique, 0x10000041, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a6be4 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40a00000, 4) | — | — |
| stmt_26 | StmtNode | return | 0x4a6be8 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a6bf0 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x42480000, 4) | — | — |
| stmt_30 | StmtNode | return | 0x4a6bf4 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a6bd0 | (unique, 0x10000031, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000031, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4a6bd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 2 | 0x4a6bd4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000000f, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000000f, 1), (const, 0x0, 8) | inferred |
| 3 | 0x4a6bd4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a6bec, 1) |  | (ram, 0x4a6bec, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x4a6bd4 | (unique, 0x1000000f, 1) = int_and((unique, 0x10000039, 8), (const, 0x1, 8)) | (unique, 0x1000000f, 1) | (unique, 0x10000039, 8), (const, 0x1, 8) | inferred |
| 5 | 0x4a6bd4 | (unique, 0x10000039, 8) = cast((unique, 0x10000031, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000031, 8) | inferred |
| 6 | 0x4a6bd8 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x4a6bd8 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 8 | 0x4a6bd8 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 9 | 0x4a6bd8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x4d, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000019, 8), (const, 0x4d, 8) | inferred |
| 10 | 0x4a6be0 | (unique, 0x10000041, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000041, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x4a6be0 | (register, 0x5000, 4) = cast((unique, 0x10000041, 4)) | (register, 0x5000, 4) | (unique, 0x10000041, 4) | inferred |
| 12 | 0x4a6be4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 13 | 0x4a6be8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 14 | 0x4a6bf0 | (register, 0x5000, 4) = copy((const, 0x42480000, 4)) | (register, 0x5000, 4) | (const, 0x42480000, 4) | inferred |
| 15 | 0x4a6bf4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4a6bd0\n0x4a6bd4"]
    BB1["Block 1\n0x4a6bec\n0x4a6bf4"]
    BB2["Block 2\n0x4a6bd8\n0x4a6be8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a6bd0 | 0x4a6bd4 | 0 | 2 |
| 1 | 0x4a6bec | 0x4a6bf4 | 1 | 0 |
| 2 | 0x4a6bd8 | 0x4a6be8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4a6bd0\n0x4a6bd7"]
    BB1["Block 1\n0x4a6bd8\n0x4a6beb"]
    BB2["Block 2\n0x4a6bec\n0x4a6bf7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a6bd0 | 0x4a6bd7 | 2 |
| 1 | 0x4a6bd8 | 0x4a6beb | 5 |
| 2 | 0x4a6bec | 0x4a6bf7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindSwitchDistanceFar["FindSwitchDistanceFar"]
    None_callee[""]
    FindSwitchDistanceFar -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4a6be0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871188` | — | — | INDIRECTION | No | Yes |
| `0x8b1f48` | — | — | DATA | No | Yes |

## Class Context: `CCarAI`

```mermaid
classDiagram
    class CCarAI {
        undefined ?
        FindPoliceCarSpeedForWantedLevel()
        GetCarToParkAtCoors()
        GetCarToGoToCoors()
        TellOccupantsToLeaveCar()
        AddAmbulanceOccupants()
    }
    note "No inheritance relations found"
```

