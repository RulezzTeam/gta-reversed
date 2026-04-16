# Function: `ClearKeyBoardHistory`

> **Qualified Name:** `CPad::ClearKeyBoardHistory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dac28` |
| **Signature** | `void ClearKeyBoardHistory(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x5dac28` .. `0x5dac2b` |

## Function Metadata

**Comment:**

Pad.cpp:246
DWARF DIE: a0b026
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dac28
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: void ClearKeyBoardHistory(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* Pad.cpp:246
   DWARF DIE: a0b026
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPad::ClearKeyBoardHistory(void)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dac28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dac28 | — |
| stmt_0 | StmtNode | return | 0x5dac28 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dac28 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5dac28\n0x5dac28"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dac28 | 0x5dac28 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5dac28\n0x5dac2b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dac28 | 0x5dac2b | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearKeyBoardHistory["ClearKeyBoardHistory"]
    ClearKeyBoardHistory_caller["ClearKeyBoardHistory"]
    ClearKeyBoardHistory_caller --> ClearKeyBoardHistory
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearKeyBoardHistory` | `CPad` | `0x31b030` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e8c8` | — | — | DATA | No | Yes |
| `0x31b03c` | CPad::ClearKeyBoardHistory | CPad | COMPUTED_CALL | Yes | Yes |
| `0x8789d0` | — | — | INDIRECTION | No | Yes |
| `0x8d0848` | — | — | DATA | No | Yes |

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

