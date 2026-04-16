# Function: `Update`

> **Qualified Name:** `CharSelectScreen::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f270` |
| **Signature** | `void Update(CharSelectScreen * this, float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `CharSelectScreen` |
| **Class** | `CharSelectScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f270` .. `0x32f27f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f270
 * Qualified namespace: CharSelectScreen
 * Class / struct (namespace): CharSelectScreen
 * Signature: void Update(CharSelectScreen * this, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x45b510 | CharSelectScreen
 * TYPE: CharSelectScreen * | CharSelectScreen
 * TYPE: float | float
 */

void __thiscall CharSelectScreen::Update(CharSelectScreen *this,float deltaTime)

{
  Update(this,deltaTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f27c` | **CALL** | `` | `(ram, 0x45b510, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32f27c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| deltaTime | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CharSelectScreen * | 1 |
| deltaTime | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f270 | — |
| stmt_0 | StmtNode | call | 0x32f27c | 0 |
| expr_1 | ExprNode | None (ram, 0x45b510, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32f27c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f27c | (ram, 0x45b510, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x45b510, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32f27c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f270\n0x32f27c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f270 | 0x32f27c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f270\n0x32f27f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f270 | 0x32f27f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CharSelectScreen * |
| parameter | deltaTime | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45b510, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `BriefScreen` | `0x465ad8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CharSelectScreen` | `0x45b510` | `0x32f27c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x463b48` | AudioScreen::Update | AudioScreen | UNCONDITIONAL_JUMP | No | Yes |
| `0x465c10` | BriefScreen::Update | BriefScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CharSelectScreen::Update | CharSelectScreen | DATA | Yes | Yes |

## Class Context: `CharSelectScreen`

```mermaid
classDiagram
    class CharSelectScreen {
        SelectScreen super_SelectScreen
        RwTexture * curCharTex
        RwTexture * newCharTex
        float charCountdown
        int panelFlip
        CharSelectScreen()
        Render()
        Update()
        CharSelectScreen()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925ca8`
