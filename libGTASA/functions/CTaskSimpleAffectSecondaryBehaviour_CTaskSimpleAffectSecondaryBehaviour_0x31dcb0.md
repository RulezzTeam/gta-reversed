# Function: `CTaskSimpleAffectSecondaryBehaviour`

> **Qualified Name:** `CTaskSimpleAffectSecondaryBehaviour::CTaskSimpleAffectSecondaryBehaviour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dcb0` |
| **Signature** | `void CTaskSimpleAffectSecondaryBehaviour(CTaskSimpleAffectSecondaryBehaviour * this, bool bAdd, int iType, CTask * pTask)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleAffectSecondaryBehaviour` |
| **Class** | `CTaskSimpleAffectSecondaryBehaviour` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dcb0` .. `0x31dcbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dcb0
 * Qualified namespace: CTaskSimpleAffectSecondaryBehaviour
 * Class / struct (namespace): CTaskSimpleAffectSecondaryBehaviour
 * Signature: void CTaskSimpleAffectSecondaryBehaviour(CTaskSimpleAffectSecondaryBehaviour * this, bool bAdd, int iType, CTask * pTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleAffectSecondaryBehaviour @ 0x75e59c | CTaskSimpleAffectSecondaryBehaviour
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleAffectSecondaryBehaviour * | CTaskSimpleAffectSecondaryBehaviour
 */

void __thiscall
CTaskSimpleAffectSecondaryBehaviour::CTaskSimpleAffectSecondaryBehaviour
          (CTaskSimpleAffectSecondaryBehaviour *this,bool bAdd,int iType,CTask *pTask)

{
  CTaskSimpleAffectSecondaryBehaviour(this,bAdd,iType,pTask);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31dcbc` | **CALL** | `` | `(ram, 0x75e59c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x31dcbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iType | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| bAdd | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| pTask | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iType | int | 1 |
| bAdd | bool | 1 |
| pTask | CTask * | 1 |
| this | CTaskSimpleAffectSecondaryBehaviour * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31dcb0 | — |
| stmt_0 | StmtNode | call | 0x31dcbc | 0 |
| expr_1 | ExprNode | None (ram, 0x75e59c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31dcbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31dcbc | (ram, 0x75e59c, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 4), (register, 0x4018, 8)) |  | (ram, 0x75e59c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x31dcbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dcb0\n0x31dcbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dcb0 | 0x31dcbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dcb0\n0x31dcbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dcb0 | 0x31dcbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iType | int |
| parameter | bAdd | bool |
| parameter | pTask | CTask * |
| parameter | this | CTaskSimpleAffectSecondaryBehaviour * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x75e59c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleAffectSecondaryBehaviour["CTaskSimpleAffectSecondaryBehaviour"]
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> CTaskSimpleAffectSecondaryBehaviour
    PlayAnimScriptCommand_caller["PlayAnimScriptCommand"]
    PlayAnimScriptCommand_caller --> CTaskSimpleAffectSecondaryBehaviour
    ScriptTaskPickUpObject_caller["ScriptTaskPickUpObject"]
    ScriptTaskPickUpObject_caller --> CTaskSimpleAffectSecondaryBehaviour
    CTaskSimpleAffectSecondaryBehaviour_callee["CTaskSimpleAffectSecondaryBehaviour"]
    CTaskSimpleAffectSecondaryBehaviour -->|"call"| CTaskSimpleAffectSecondaryBehaviour_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `PlayAnimScriptCommand` | `CRunningScript` | `0x4ff208` |
| `ScriptTaskPickUpObject` | `CRunningScript` | `0x4f8a3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleAffectSecondaryBehaviour` | `CTaskSimpleAffectSecondaryBehaviour` | `0x75e59c` | `0x31dcbc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ff3fc` | CRunningScript::PlayAnimScriptCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8bfc` | CRunningScript::ScriptTaskPickUpObject | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521140` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskSimpleAffectSecondaryBehaviour::CTaskSimpleAffectSecondaryBehaviour | CTaskSimpleAffectSecondaryBehaviour | DATA | Yes | Yes |

## Class Context: `CTaskSimpleAffectSecondaryBehaviour`

```mermaid
classDiagram
    class CTaskSimpleAffectSecondaryBehaviour {
        CTaskSimple super_CTaskSimple
        bool m_bAdd
        int m_iType
        CTask * m_pTask
        CTaskSimpleAffectSecondaryBehaviour()
        CTaskSimpleAffectSecondaryBehaviour()
        virtual ~CTaskSimpleAffectSecondaryBehaviour()
        virtual ~CTaskSimpleAffectSecondaryBehaviour()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b100`
