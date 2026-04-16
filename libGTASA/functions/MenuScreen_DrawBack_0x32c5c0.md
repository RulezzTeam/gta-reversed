# Function: `DrawBack`

> **Qualified Name:** `MenuScreen::DrawBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c5c0` |
| **Signature** | `void DrawBack(MenuScreen * this, bool showAcceptButton)` |
| **Return Type** | `void` |
| **Namespace** | `MenuScreen` |
| **Class** | `MenuScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c5c0` .. `0x32c5cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c5c0
 * Qualified namespace: MenuScreen
 * Class / struct (namespace): MenuScreen
 * Signature: void DrawBack(MenuScreen * this, bool showAcceptButton)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawBack @ 0x4539bc | MenuScreen
 * TYPE: MenuScreen * | MenuScreen
 * TYPE: bool | bool
 */

void __thiscall MenuScreen::DrawBack(MenuScreen *this,bool showAcceptButton)

{
  DrawBack(this,showAcceptButton);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c5cc` | **CALL** | `` | `(ram, 0x4539bc, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32c5cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| showAcceptButton | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MenuScreen * | 1 |
| showAcceptButton | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c5c0 | — |
| stmt_0 | StmtNode | call | 0x32c5cc | 0 |
| expr_1 | ExprNode | None (ram, 0x4539bc, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32c5cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c5cc | (ram, 0x4539bc, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x4539bc, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32c5cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c5c0\n0x32c5cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c5c0 | 0x32c5cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c5c0\n0x32c5cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c5c0 | 0x32c5cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MenuScreen * |
| parameter | showAcceptButton | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4539bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawBack["DrawBack"]
    DrawBack_caller["DrawBack"]
    DrawBack_caller --> DrawBack
    DrawBack_callee["DrawBack"]
    DrawBack -->|"call"| DrawBack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawBack` | `BriefScreen` | `0x465e98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawBack` | `MenuScreen` | `0x4539bc` | `0x32c5cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x465e9c` | BriefScreen::DrawBack | BriefScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | MenuScreen::DrawBack | MenuScreen | DATA | Yes | Yes |

## Class Context: `MenuScreen`

```mermaid
classDiagram
    class MenuScreen {
        _func_int * * _vptr$MenuScreen
        RwTexture * arrowTex
        float opacity
        bool hasBack
        DrawSprite()
        DrawSprite()
        DrawSprite()
        PushScreen()
        DrawQuad()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925a30`
