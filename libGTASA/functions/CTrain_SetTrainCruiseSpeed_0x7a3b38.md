# Function: `SetTrainCruiseSpeed`

> **Qualified Name:** `CTrain::SetTrainCruiseSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a3b38` |
| **Signature** | `void SetTrainCruiseSpeed(CTrain * pTrain, float NewSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x7a3b38` .. `0x7a3b43` |

## Function Metadata

**Comment:**

train.cpp:2576
DWARF DIE: 119afc1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a3b38
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void SetTrainCruiseSpeed(CTrain * pTrain, float NewSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CTrain * | CTrain
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:2576
   DWARF DIE: 119afc1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTrain::SetTrainCruiseSpeed(CTrain *pTrain,float NewSpeed)

{
  (pTrain->super_CVehicle).AutoPilot.CruiseSpeed = (UInt8)(int)NewSpeed;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a3b38` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1 | `0x7a3b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 2 | `0x7a3b3c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7a3b3c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a3b3c` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0x10000000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a3b3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000010, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7a3b40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewSpeed | (register, 0x5000, 4) | ? | — | 0 | 0 | 0 |
| pTrain | (register, 0x4000, 8) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewSpeed | float | 1 |
| pTrain | CTrain * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a3b38 | — |
| stmt_0 | StmtNode | assignment | 0x7a3b38 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | store | 0x7a3b3c | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a3b3c | 2 |
| expr_5 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a3b3c | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a3b3c | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000000, 8), (const, 0x4c0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a3b3c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000010, 8), (const, 0x40, 8) | — | — |
| stmt_12 | StmtNode | return | 0x7a3b40 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a3b38 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 1 | 0x7a3b3c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 2 | 0x7a3b3c | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 3 | 0x7a3b3c | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7a3b3c | (unique, 0x10000010, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x4c0, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000000, 8), (const, 0x4c0, 8) | inferred |
| 5 | 0x7a3b3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000010, 8), (const, 0x40, 8) | inferred |
| 6 | 0x7a3b40 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a3b38\n0x7a3b40"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a3b38 | 0x7a3b40 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a3b38\n0x7a3b43"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a3b38 | 0x7a3b43 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewSpeed | float |
| parameter | pTrain | CTrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTrainCruiseSpeed["SetTrainCruiseSpeed"]
    SetTrainCruiseSpeed_caller["SetTrainCruiseSpeed"]
    SetTrainCruiseSpeed_caller --> SetTrainCruiseSpeed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTrainCruiseSpeed` | `CTrain` | `0x3251b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943988` | — | — | DATA | No | Yes |
| `0x3251bc` | CTrain::SetTrainCruiseSpeed | CTrain | COMPUTED_CALL | Yes | Yes |
| `0x8856a0` | — | — | INDIRECTION | No | Yes |
| `0x906358` | — | — | DATA | No | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
