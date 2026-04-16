# Function: `CWidgetRouletteSpin`

> **Qualified Name:** `CWidgetRouletteSpin::CWidgetRouletteSpin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ca60` |
| **Signature** | `void CWidgetRouletteSpin(CWidgetRouletteSpin * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRouletteSpin` |
| **Class** | `CWidgetRouletteSpin` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ca60` .. `0x32ca6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ca60
 * Qualified namespace: CWidgetRouletteSpin
 * Class / struct (namespace): CWidgetRouletteSpin
 * Signature: void CWidgetRouletteSpin(CWidgetRouletteSpin * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetRouletteSpin @ 0x4874f8 | CWidgetRouletteSpin
 * TYPE: CWidgetRouletteSpin * | CWidgetRouletteSpin
 */

void __thiscall CWidgetRouletteSpin::CWidgetRouletteSpin(CWidgetRouletteSpin *this)

{
  CWidgetRouletteSpin(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ca6c` | **CALL** | `` | `(ram, 0x4874f8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ca6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRouletteSpin * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ca60 | — |
| stmt_0 | StmtNode | call | 0x32ca6c | 0 |
| expr_1 | ExprNode | None (ram, 0x4874f8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ca6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ca6c | (ram, 0x4874f8, 8)((register, 0x4000, 8)) |  | (ram, 0x4874f8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ca6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ca60\n0x32ca6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ca60 | 0x32ca6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ca60\n0x32ca6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ca60 | 0x32ca6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRouletteSpin * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4874f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetRouletteSpin["CWidgetRouletteSpin"]
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> CWidgetRouletteSpin
    CWidgetRouletteSpin_callee["CWidgetRouletteSpin"]
    CWidgetRouletteSpin -->|"call"| CWidgetRouletteSpin_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetRouletteSpin` | `CWidgetRouletteSpin` | `0x4874f8` | `0x32ca6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46ebac` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CWidgetRouletteSpin::CWidgetRouletteSpin | CWidgetRouletteSpin | DATA | Yes | Yes |

## Class Context: `CWidgetRouletteSpin`

```mermaid
classDiagram
    class CWidgetRouletteSpin {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRouletteSpin()
        CWidgetRouletteSpin()
        virtual Update()
        virtual Draw()
        virtual SetWidgetValue2()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92af40`
