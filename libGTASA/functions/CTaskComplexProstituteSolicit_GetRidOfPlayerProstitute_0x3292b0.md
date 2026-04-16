# Function: `GetRidOfPlayerProstitute`

> **Qualified Name:** `CTaskComplexProstituteSolicit::GetRidOfPlayerProstitute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3292b0` |
| **Signature** | `void GetRidOfPlayerProstitute(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexProstituteSolicit` |
| **Class** | `CTaskComplexProstituteSolicit` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3292b0` .. `0x3292bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3292b0
 * Qualified namespace: CTaskComplexProstituteSolicit
 * Class / struct (namespace): CTaskComplexProstituteSolicit
 * Signature: void GetRidOfPlayerProstitute(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRidOfPlayerProstitute @ 0x72fd98 | CTaskComplexProstituteSolicit
 */

void CTaskComplexProstituteSolicit::GetRidOfPlayerProstitute(void)

{
  GetRidOfPlayerProstitute();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3292bc` | **CALL** | `` | `(ram, 0x72fd98, 8)` | Direct function call |
| 1 | `0x3292bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3292b0 | — |
| stmt_0 | StmtNode | call | 0x3292bc | 0 |
| expr_1 | ExprNode | None (ram, 0x72fd98, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3292bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3292bc | (ram, 0x72fd98, 8)() |  | (ram, 0x72fd98, 8) | inferred |
| 1 | 0x3292bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3292b0\n0x3292bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3292b0 | 0x3292bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3292b0\n0x3292bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3292b0 | 0x3292bf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72fd98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetRidOfPlayerProstitute["GetRidOfPlayerProstitute"]
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> GetRidOfPlayerProstitute
    GetRidOfPlayerProstitute_callee["GetRidOfPlayerProstitute"]
    GetRidOfPlayerProstitute -->|"call"| GetRidOfPlayerProstitute_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRidOfPlayerProstitute` | `CTaskComplexProstituteSolicit` | `0x72fd98` | `0x3292bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50c5c0` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTaskComplexProstituteSolicit::GetRidOfPlayerProstitute | CTaskComplexProstituteSolicit | DATA | Yes | Yes |

## Class Context: `CTaskComplexProstituteSolicit`

```mermaid
classDiagram
    class CTaskComplexProstituteSolicit {
        CTaskComplex super_CTaskComplex
        CPed * m_pPunterPed
        CVector m_InitialVehiclePos
        uint32 m_iLastTimeCarMoving
        uint32 m_iNextTimeToScanForPeds
        CTaskComplexProstituteSolicit()
        GetRidOfPlayerProstitute()
        IsTaskValid()
        CTaskComplexProstituteSolicit()
        virtual ~CTaskComplexProstituteSolicit()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938d60`
