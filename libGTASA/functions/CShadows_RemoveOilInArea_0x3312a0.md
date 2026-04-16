# Function: `RemoveOilInArea`

> **Qualified Name:** `CShadows::RemoveOilInArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3312a0` |
| **Signature** | `void RemoveOilInArea(float MinX, float MaxX, float MinY, float MaxY)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3312a0` .. `0x3312af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3312a0
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void RemoveOilInArea(float MinX, float MaxX, float MinY, float MaxY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveOilInArea @ 0x7e2074 | CShadows
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */

void CShadows::RemoveOilInArea(float MinX,float MaxX,float MinY,float MaxY)

{
  RemoveOilInArea(MinX,MaxX,MinY,MaxY);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3312ac` | **CALL** | `` | `(ram, 0x7e2074, 8), (VARIABLE, 0x20, 4), (VARIABLE, 0x0, 4), (VARIABL...` | Direct function call |
| 1 | `0x3312ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MaxY | (VARIABLE, 0x10, 4) | ? | — | 11 | 11 | 0 |
| MinY | (VARIABLE, 0x30, 4) | ? | — | 11 | 11 | 0 |
| MaxX | (VARIABLE, 0x0, 4) | ? | — | 11 | 11 | 0 |
| MinX | (VARIABLE, 0x20, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MaxY | float | 1 |
| MinY | float | 1 |
| MaxX | float | 1 |
| MinX | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3312a0 | — |
| stmt_0 | StmtNode | call | 0x3312ac | 0 |
| expr_1 | ExprNode | None (ram, 0x7e2074, 8), (VARIABLE, 0x20, 4), (VARIABLE, 0x0, 4), (VARIABLE, ... | — | — |
| stmt_2 | StmtNode | return | 0x3312ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3312ac | (ram, 0x7e2074, 8)((VARIABLE, 0x20, 4), (VARIABLE, 0x0, 4), (VARIABLE, 0x30, 4), (VARIABLE, 0x10, 4)) |  | (ram, 0x7e2074, 8), (VARIABLE, 0x20, 4), (VARIABLE, 0x0, 4), (VARIA... | inferred |
| 1 | 0x3312ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3312a0\n0x3312ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3312a0 | 0x3312ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3312a0\n0x3312af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3312a0 | 0x3312af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MaxY | float |
| parameter | MinY | float |
| parameter | MaxX | float |
| parameter | MinX | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e2074, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveOilInArea["RemoveOilInArea"]
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> RemoveOilInArea
    RemoveOilInArea_callee["RemoveOilInArea"]
    RemoveOilInArea -->|"call"| RemoveOilInArea_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveOilInArea` | `CShadows` | `0x7e2074` | `0x3312ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x500210` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CShadows::RemoveOilInArea | CShadows | DATA | Yes | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

