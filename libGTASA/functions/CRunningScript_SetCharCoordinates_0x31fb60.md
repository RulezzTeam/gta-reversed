# Function: `SetCharCoordinates`

> **Qualified Name:** `CRunningScript::SetCharCoordinates`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fb60` |
| **Signature** | `void SetCharCoordinates(CRunningScript * this, CPed * pPed, float NewX, float NewY, float NewZ, bool bWarpGang, bool bOffset)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fb60` .. `0x31fb6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fb60
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void SetCharCoordinates(CRunningScript * this, CPed * pPed, float NewX, float NewY, float NewZ, bool bWarpGang, bool bOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCharCoordinates @ 0x4f7330 | CRunningScript
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CRunningScript * | CRunningScript
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CRunningScript::SetCharCoordinates
          (CRunningScript *this,CPed *pPed,float NewX,float NewY,float NewZ,bool bWarpGang,
          bool bOffset)

{
  SetCharCoordinates(this,pPed,NewX,NewY,NewZ,bWarpGang,bOffset);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fb6c` | **CALL** | `` | `(ram, 0x4f7330, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31fb6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| NewZ | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| NewY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| bOffset | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| bWarpGang | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewX | float | 1 |
| pPed | CPed * | 1 |
| NewZ | float | 1 |
| NewY | float | 1 |
| bOffset | bool | 1 |
| bWarpGang | bool | 1 |
| this | CRunningScript * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fb60 | — |
| stmt_0 | StmtNode | call | 0x31fb6c | 0 |
| expr_1 | ExprNode | None (ram, 0x4f7330, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31fb6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fb6c | (ram, 0x4f7330, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4010, 1), (register, 0x4018, 1)) |  | (ram, 0x4f7330, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31fb6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fb60\n0x31fb6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fb60 | 0x31fb6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fb60\n0x31fb6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fb60 | 0x31fb6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewX | float |
| parameter | pPed | CPed * |
| parameter | NewZ | float |
| parameter | NewY | float |
| parameter | bOffset | bool |
| parameter | bWarpGang | bool |
| parameter | this | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f7330, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCharCoordinates["SetCharCoordinates"]
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> SetCharCoordinates
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> SetCharCoordinates
    SetCharCoordinates_callee["SetCharCoordinates"]
    SetCharCoordinates -->|"call"| SetCharCoordinates_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCharCoordinates` | `CRunningScript` | `0x4f7330` | `0x31fb6c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x509af8` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506258` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CRunningScript::SetCharCoordinates | CRunningScript | DATA | Yes | Yes |

## Class Context: `CRunningScript`

```mermaid
classDiagram
    class CRunningScript {
        CRunningScript * pNext
        CRunningScript * pPrevious
        Char[8] ScriptName
        UInt8 * BaseAddressOfThisScript
        UInt8 * PCPointer
        GetPadState()
        UpdatePC()
        GivePedScriptedTask()
        PlayAnimScriptCommand()
        ReadParametersForNewlyStartedScript()
    }
    note "No inheritance relations found"
```

