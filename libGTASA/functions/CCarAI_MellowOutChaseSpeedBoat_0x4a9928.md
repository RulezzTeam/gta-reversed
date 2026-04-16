# Function: `MellowOutChaseSpeedBoat`

> **Qualified Name:** `CCarAI::MellowOutChaseSpeedBoat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9928` |
| **Signature** | `void MellowOutChaseSpeedBoat(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x4a9928` .. `0x4a9977` |

## Function Metadata

**Comment:**

carai.cpp:2123
DWARF DIE: 4d7d6f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a9928
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: void MellowOutChaseSpeedBoat(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * TYPE: CVehicle * | CVehicle
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carai.cpp:2123
   DWARF DIE: 4d7d6f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarAI::MellowOutChaseSpeedBoat(CVehicle *pVehicle)

{
  CWanted *pCVar1;
  
  pCVar1 = FindPlayerWanted(-1);
  if (pCVar1->m_WantedLevel < (WANTED_LEVEL6|WANTED_LEVEL1)) {
    (pVehicle->AutoPilot).CruiseSpeed =
         (UInt8)(0x281e19140f0a08 >> (((ulong)pCVar1->m_WantedLevel & 7) << 3));
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a993c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x4a9940` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4a9940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a9948` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 4 | `0x4a9948` | **CBRANCH** | `` | `(ram, 0x4a996c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4a9954` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x4a9964` | **INT_LEFT** | `(unique, 0x50700, 8)` | `(unique, 0x10000015, 8), (const, 0x3, 8)` | Left bit shift |
| 7 | `0x4a9964` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(const, 0x281e19140f0a08, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x4a9964` | **INT_AND** | `(unique, 0x10000015, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Bitwise AND |
| 9 | `0x4a9968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 10 | `0x4a9968` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x4a9968` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a9968` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000026, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a9974` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4000, 8) | ? | — | 95 | 95 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 19 | 94 | 75 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a9928 | — |
| block_1 | BlockNode | B1 | 0x4a994c | — |
| block_2 | BlockNode | B2 | 0x4a996c | — |
| stmt_0 | StmtNode | call | 0x4a993c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4a9940 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a9940 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a9948 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4a9948 | 4 |
| expr_9 | ExprNode | None (ram, 0x4a996c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a9954 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a9964 | 6 |
| expr_13 | ExprNode | (unique, 0x50700, 8) (unique, 0x10000015, 8), (const, 0x3, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a9964 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x281e19140f0a08, 8), (unique, 0x50700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a9964 | 8 |
| expr_17 | ExprNode | (unique, 0x10000015, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_18 | StmtNode | store | 0x4a9968 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a9968 | 10 |
| expr_21 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a9968 | 11 |
| expr_23 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a9968 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000026, 8), (const, 0x40, 8) | — | — |
| stmt_26 | StmtNode | return | 0x4a9974 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a993c | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4a9940 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4a9940 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 3 | 0x4a9948 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 4 | 0x4a9948 | if ((unique, 0x1d00, 1)) goto (ram, 0x4a996c, 1) |  | (ram, 0x4a996c, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x4a9954 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x4a9964 | (unique, 0x50700, 8) = int_left((unique, 0x10000015, 8), (const, 0x3, 8)) | (unique, 0x50700, 8) | (unique, 0x10000015, 8), (const, 0x3, 8) | inferred |
| 7 | 0x4a9964 | (register, 0x4040, 8) = int_right((const, 0x281e19140f0a08, 8), (unique, 0x50700, 8)) | (register, 0x4040, 8) | (const, 0x281e19140f0a08, 8), (unique, 0x50700, 8) | inferred |
| 8 | 0x4a9964 | (unique, 0x10000015, 8) = int_and((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0x10000015, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 9 | 0x4a9968 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 10 | 0x4a9968 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 11 | 0x4a9968 | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 12 | 0x4a9968 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000026, 8), (const, 0x40, 8) | inferred |
| 13 | 0x4a9974 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4a9928\n0x4a9948"]
    BB1["Block 1\n0x4a994c\n0x4a9968"]
    BB2["Block 2\n0x4a996c\n0x4a9974"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9928 | 0x4a9948 | 0 | 2 |
| 1 | 0x4a994c | 0x4a9968 | 1 | 1 |
| 2 | 0x4a996c | 0x4a9974 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4a9928\n0x4a994b"]
    BB1["Block 1\n0x4a994c\n0x4a996b"]
    BB2["Block 2\n0x4a996c\n0x4a9977"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a9928 | 0x4a994b | 9 |
| 1 | 0x4a994c | 0x4a996b | 8 |
| 2 | 0x4a996c | 0x4a9977 | 3 |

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
| call_arg | callee: (ram, 0x32c100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MellowOutChaseSpeedBoat["MellowOutChaseSpeedBoat"]
    FindPlayerWanted_callee["FindPlayerWanted"]
    MellowOutChaseSpeedBoat -->|"call"| FindPlayerWanted_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x4a993c` | No | Yes | FindPlayerWanted |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8711c0` | — | — | INDIRECTION | No | Yes |
| `0x8b2058` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarAI::MellowOutChaseSpeedBoat | CCarAI | WRITE | Yes | Yes |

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

