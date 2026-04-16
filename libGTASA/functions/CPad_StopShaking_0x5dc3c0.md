# Function: `StopShaking`

> **Qualified Name:** `CPad::StopShaking`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dc3c0` |
| **Signature** | `void StopShaking(CPad * this, Int16 PadNum)` |
| **Return Type** | `void` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x5dc3c0` .. `0x5dc3c3` |

## Function Metadata

**Comment:**

Pad.cpp:1976
DWARF DIE: a11b98
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void StopShaking(CPad * this, Int16 PadNum)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dc3c0
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: void StopShaking(CPad * this, Int16 PadNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CPad * | CPad
 */

/* Pad.cpp:1976
   DWARF DIE: a11b98
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void StopShaking(CPad * this, Int16 PadNum) */

void __thiscall CPad::StopShaking(CPad *this,Int16 PadNum)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dc3c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PadNum | (register, 0x4008, 2) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PadNum | typedef Int16 sword | 1 |
| this | CPad * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dc3c0 | — |
| stmt_0 | StmtNode | return | 0x5dc3c0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dc3c0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5dc3c0\n0x5dc3c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dc3c0 | 0x5dc3c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5dc3c0\n0x5dc3c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dc3c0 | 0x5dc3c3 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PadNum | typedef Int16 sword |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopShaking["StopShaking"]
    StopShaking_caller["StopShaking"]
    StopShaking_caller --> StopShaking
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StopShaking` | `CPad` | `0x326b20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944640` | — | — | DATA | No | Yes |
| `0x326b2c` | CPad::StopShaking | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878a80` | — | — | INDIRECTION | No | Yes |
| `0x8d0ab8` | — | — | DATA | No | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

