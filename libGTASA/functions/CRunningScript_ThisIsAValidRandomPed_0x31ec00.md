# Function: `ThisIsAValidRandomPed`

> **Qualified Name:** `CRunningScript::ThisIsAValidRandomPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ec00` |
| **Signature** | `bool ThisIsAValidRandomPed(CRunningScript * this, uint32 PedType, Int32 CivilianFlag, Int32 GangFlag, Int32 CriminalFlag)` |
| **Return Type** | `bool` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ec00` .. `0x31ec0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ec00
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: bool ThisIsAValidRandomPed(CRunningScript * this, uint32 PedType, Int32 CivilianFlag, Int32 GangFlag, Int32 CriminalFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ThisIsAValidRandomPed @ 0x51a720 | CRunningScript
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: CRunningScript * | CRunningScript
 */

bool __thiscall
CRunningScript::ThisIsAValidRandomPed
          (CRunningScript *this,uint32 PedType,Int32 CivilianFlag,Int32 GangFlag,Int32 CriminalFlag)

{
  bool bVar1;
  
  bVar1 = ThisIsAValidRandomPed(this,PedType,CivilianFlag,GangFlag,CriminalFlag);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ec0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x51a720, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31ec0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31ec0c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CivilianFlag | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| PedType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 25 | 14 |
| CriminalFlag | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| GangFlag | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CivilianFlag | typedef Int32 sdword | 1 |
| PedType | typedef uint32 dword | 1 |
| CriminalFlag | typedef Int32 sdword | 1 |
| GangFlag | typedef Int32 sdword | 1 |
| this | CRunningScript * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ec00 | — |
| stmt_0 | StmtNode | call | 0x31ec0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x51a720, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31ec0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31ec0c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ec0c | (register, 0x4000, 1) = (ram, 0x51a720, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4)) | (register, 0x4000, 1) | (ram, 0x51a720, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31ec0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31ec0c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ec00\n0x31ec0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ec00 | 0x31ec0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ec00\n0x31ec0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ec00 | 0x31ec0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CivilianFlag | typedef Int32 sdword |
| parameter | PedType | typedef uint32 dword |
| parameter | CriminalFlag | typedef Int32 sdword |
| parameter | GangFlag | typedef Int32 sdword |
| parameter | this | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x51a720, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ThisIsAValidRandomPed["ThisIsAValidRandomPed"]
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> ThisIsAValidRandomPed
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> ThisIsAValidRandomPed
    ThisIsAValidRandomPed_callee["ThisIsAValidRandomPed"]
    ThisIsAValidRandomPed -->|"call"| ThisIsAValidRandomPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ThisIsAValidRandomPed` | `CRunningScript` | `0x51a720` | `0x31ec0c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x511234` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fae28` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CRunningScript::ThisIsAValidRandomPed | CRunningScript | DATA | Yes | Yes |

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

