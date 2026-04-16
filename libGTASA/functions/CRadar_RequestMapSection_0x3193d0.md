# Function: `RequestMapSection`

> **Qualified Name:** `CRadar::RequestMapSection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3193d0` |
| **Signature** | `void RequestMapSection(int32 x, int32 y)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3193d0` .. `0x3193df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3193d0
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void RequestMapSection(int32 x, int32 y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestMapSection @ 0x628240 | CRadar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CRadar::RequestMapSection(int32 x,int32 y)

{
  RequestMapSection(x,y);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3193dc` | **CALL** | `` | `(ram, 0x628240, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x3193dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| x | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | typedef int32 sdword | 1 |
| x | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3193d0 | — |
| stmt_0 | StmtNode | call | 0x3193dc | 0 |
| expr_1 | ExprNode | None (ram, 0x628240, 8), (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3193dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3193dc | (ram, 0x628240, 8)((register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x628240, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x3193dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3193d0\n0x3193dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3193d0 | 0x3193dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3193d0\n0x3193df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3193d0 | 0x3193df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | typedef int32 sdword |
| parameter | x | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x628240, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestMapSection["RequestMapSection"]
    Menu_MapUpdate_caller["Menu_MapUpdate"]
    Menu_MapUpdate_caller --> RequestMapSection
    RequestMapSection_callee["RequestMapSection"]
    RequestMapSection -->|"call"| RequestMapSection_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_MapUpdate` | `—` | `0x468a58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestMapSection` | `CRadar` | `0x628240` | `0x3193dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x469928` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CRadar::RequestMapSection | CRadar | DATA | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

