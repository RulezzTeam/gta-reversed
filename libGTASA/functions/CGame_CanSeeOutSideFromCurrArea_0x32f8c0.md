# Function: `CanSeeOutSideFromCurrArea`

> **Qualified Name:** `CGame::CanSeeOutSideFromCurrArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f8c0` |
| **Signature** | `bool CanSeeOutSideFromCurrArea(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f8c0` .. `0x32f8cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f8c0
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: bool CanSeeOutSideFromCurrArea(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanSeeOutSideFromCurrArea @ 0x5d6ca8 | CGame
 * TYPE: bool | bool
 */

bool CGame::CanSeeOutSideFromCurrArea(void)

{
  bool bVar1;
  
  bVar1 = CanSeeOutSideFromCurrArea();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f8cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5d6ca8, 8)` | Direct function call |
| 1 | `0x32f8cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f8c0 | — |
| stmt_0 | StmtNode | call | 0x32f8cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5d6ca8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f8cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f8cc | (register, 0x4000, 1) = (ram, 0x5d6ca8, 8)() | (register, 0x4000, 1) | (ram, 0x5d6ca8, 8) | inferred |
| 1 | 0x32f8cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f8c0\n0x32f8cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f8c0 | 0x32f8cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f8c0\n0x32f8cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f8c0 | 0x32f8cf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d6ca8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanSeeOutSideFromCurrArea["CanSeeOutSideFromCurrArea"]
    Render_caller["Render"]
    Render_caller --> CanSeeOutSideFromCurrArea
    DoSunAndMoon_caller["DoSunAndMoon"]
    DoSunAndMoon_caller --> CanSeeOutSideFromCurrArea
    CanSeeOutSideFromCurrArea_callee["CanSeeOutSideFromCurrArea"]
    CanSeeOutSideFromCurrArea -->|"call"| CanSeeOutSideFromCurrArea_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CClouds` | `0x7c2af8` |
| `DoSunAndMoon` | `CCoronas` | `0x7c75e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanSeeOutSideFromCurrArea` | `CGame` | `0x5d6ca8` | `0x32f8cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c2b28` | CClouds::Render | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7690` | CCoronas::DoSunAndMoon | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CGame::CanSeeOutSideFromCurrArea | CGame | DATA | Yes | Yes |

## Class Context: `CGame`

```mermaid
classDiagram
    class CGame {
        undefined ?
        Init1()
        Process()
        Initialise()
        FinalShutdown()
        CanSeeWaterFromCurrArea()
    }
    note "No inheritance relations found"
```

