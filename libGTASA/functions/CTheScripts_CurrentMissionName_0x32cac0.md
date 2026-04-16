# Function: `CurrentMissionName`

> **Qualified Name:** `CTheScripts::CurrentMissionName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cac0` |
| **Signature** | `char * CurrentMissionName(void)` |
| **Return Type** | `char *` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cac0` .. `0x32cacf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cac0
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: char * CurrentMissionName(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CurrentMissionName @ 0x4f7494 | CTheScripts
 * TYPE: char * | char
 */

char * CTheScripts::CurrentMissionName(void)

{
  char *pcVar1;
  
  pcVar1 = CurrentMissionName();
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cacc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4f7494, 8)` | Direct function call |
| 1 | `0x32cacc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar1 | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cac0 | — |
| stmt_0 | StmtNode | call | 0x32cacc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x4f7494, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32cacc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cacc | (register, 0x4000, 8) = (ram, 0x4f7494, 8)() | (register, 0x4000, 8) | (ram, 0x4f7494, 8) | inferred |
| 1 | 0x32cacc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cac0\n0x32cacc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cac0 | 0x32cacc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cac0\n0x32cacf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cac0 | 0x32cacf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f7494, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CurrentMissionName["CurrentMissionName"]
    FindNearestTargetEntityWithScreenCoors_caller["FindNearestTargetEntityWithScreenCoors"]
    FindNearestTargetEntityWithScreenCoors_caller --> CurrentMissionName
    CurrentMissionName_callee["CurrentMissionName"]
    CurrentMissionName -->|"call"| CurrentMissionName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNearestTargetEntityWithScreenCoors` | `CWeapon` | `0x8086d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CurrentMissionName` | `CTheScripts` | `0x4f7494` | `0x32cacc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x808744` | CWeapon::FindNearestTargetEntityWithScreenCoors | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808758` | CWeapon::FindNearestTargetEntityWithScreenCoors | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80876c` | CWeapon::FindNearestTargetEntityWithScreenCoors | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808780` | CWeapon::FindNearestTargetEntityWithScreenCoors | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808794` | CWeapon::FindNearestTargetEntityWithScreenCoors | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTheScripts::CurrentMissionName | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

