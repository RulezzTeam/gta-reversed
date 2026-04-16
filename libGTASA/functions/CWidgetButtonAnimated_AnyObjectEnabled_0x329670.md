# Function: `AnyObjectEnabled`

> **Qualified Name:** `CWidgetButtonAnimated::AnyObjectEnabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329670` |
| **Signature** | `bool AnyObjectEnabled(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetButtonAnimated` |
| **Class** | `CWidgetButtonAnimated` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329670` .. `0x32967f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329670
 * Qualified namespace: CWidgetButtonAnimated
 * Class / struct (namespace): CWidgetButtonAnimated
 * Signature: bool AnyObjectEnabled(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AnyObjectEnabled @ 0x4741d4 | CWidgetButtonAnimated
 * TYPE: bool | bool
 */

bool CWidgetButtonAnimated::AnyObjectEnabled(void)

{
  bool bVar1;
  
  bVar1 = AnyObjectEnabled();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32967c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4741d4, 8)` | Direct function call |
| 1 | `0x32967c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x329670 | — |
| stmt_0 | StmtNode | call | 0x32967c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4741d4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32967c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32967c | (register, 0x4000, 1) = (ram, 0x4741d4, 8)() | (register, 0x4000, 1) | (ram, 0x4741d4, 8) | inferred |
| 1 | 0x32967c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329670\n0x32967c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329670 | 0x32967c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329670\n0x32967f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329670 | 0x32967f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4741d4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AnyObjectEnabled["AnyObjectEnabled"]
    UseTopStyle_caller["UseTopStyle"]
    UseTopStyle_caller --> AnyObjectEnabled
    AnyObjectEnabled_callee["AnyObjectEnabled"]
    AnyObjectEnabled -->|"call"| AnyObjectEnabled_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UseTopStyle` | `CWidgetHelpText` | `0x476c28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AnyObjectEnabled` | `CWidgetButtonAnimated` | `0x4741d4` | `0x32967c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x476c3c` | CWidgetHelpText::UseTopStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CWidgetButtonAnimated::AnyObjectEnabled | CWidgetButtonAnimated | DATA | Yes | Yes |

## Class Context: `CWidgetButtonAnimated`

```mermaid
classDiagram
    class CWidgetButtonAnimated {
        CWidgetButton super_CWidgetButton
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonAnimated()
        ~CWidgetButtonAnimated()
        AnyObjectEnabled()
        CWidgetButtonAnimated()
        CWidgetButtonAnimated()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926e08`
