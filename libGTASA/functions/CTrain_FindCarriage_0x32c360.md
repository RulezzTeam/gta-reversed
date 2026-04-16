# Function: `FindCarriage`

> **Qualified Name:** `CTrain::FindCarriage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c360` |
| **Signature** | `CTrain * FindCarriage(CTrain * pEngine, UInt8 CarriageNumber)` |
| **Return Type** | `CTrain *` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c360` .. `0x32c36f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c360
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: CTrain * FindCarriage(CTrain * pEngine, UInt8 CarriageNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindCarriage @ 0x7a3b6c | CTrain
 * TYPE: CTrain * | CTrain
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CTrain * CTrain::FindCarriage(CTrain *pEngine,UInt8 CarriageNumber)

{
  CTrain *pCVar1;
  
  pCVar1 = FindCarriage(pEngine,CarriageNumber);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c36c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7a3b6c, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32c36c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| CarriageNumber | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| pEngine | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CarriageNumber | typedef UInt8 uchar | 1 |
| pEngine | CTrain * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTrain * | (register, 0x4000, 8) |
| pEngine | CTrain * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c360 | — |
| stmt_0 | StmtNode | call | 0x32c36c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7a3b6c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32c36c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c36c | (register, 0x4000, 8) = (ram, 0x7a3b6c, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x7a3b6c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32c36c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c360\n0x32c36c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c360 | 0x32c36c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c360\n0x32c36f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c360 | 0x32c36f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CarriageNumber | typedef UInt8 uchar |
| parameter | pEngine | CTrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a3b6c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindCarriage["FindCarriage"]
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> FindCarriage
    FindCarriage_callee["FindCarriage"]
    FindCarriage -->|"call"| FindCarriage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindCarriage` | `CTrain` | `0x7a3b6c` | `0x32c36c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fd8b4` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTrain::FindCarriage | CTrain | DATA | Yes | Yes |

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
