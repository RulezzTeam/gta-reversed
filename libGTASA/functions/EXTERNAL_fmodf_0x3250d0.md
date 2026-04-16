# Function: `fmodf`

> **Qualified Name:** `<EXTERNAL>::fmodf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3250d0` |
| **Signature** | `float fmodf(float __x, float __y)` |
| **Return Type** | `float` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3250d0` .. `0x3250df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3250d0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: float fmodf(float __x, float __y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fmodf @ 0xe3e410 | <EXTERNAL>
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float fmodf(float __x,float __y)

{
  float fVar1;
  
  fVar1 = fmodf(__x,__y);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3250dc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0xe3e410, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1 | `0x3250dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| __y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __x | float | 1 |
| __y | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __x | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3250d0 | — |
| stmt_0 | StmtNode | call | 0x3250dc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xe3e410, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3250dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3250dc | (register, 0x5000, 4) = (ram, 0xe3e410, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0xe3e410, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 1 | 0x3250dc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3250d0\n0x3250dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3250d0 | 0x3250dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3250d0\n0x3250df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3250d0 | 0x3250df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __x | float |
| parameter | __y | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e410, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    fmodf["fmodf"]
    GetWidgetValue_caller["GetWidgetValue"]
    GetWidgetValue_caller --> fmodf
    Menu_MapRender_caller["Menu_MapRender"]
    Menu_MapRender_caller --> fmodf
    Draw_caller["Draw"]
    Draw_caller --> fmodf
    Pulsate_caller["Pulsate"]
    Pulsate_caller --> fmodf
    GetTweenedValue_caller["GetTweenedValue"]
    GetTweenedValue_caller --> fmodf
    fmodf_callee["fmodf"]
    fmodf -->|"call"| fmodf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetWidgetValue` | `CWidgetSlider` | `0x4886dc` |
| `Menu_MapRender` | `—` | `0x4699c0` |
| `Draw` | `CWidgetSlider` | `0x487f04` |
| `Pulsate` | `CWidgetButton` | `0x473848` |
| `GetTweenedValue` | `CWidgetSlider` | `0x4884b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fmodf` | `<EXTERNAL>` | `0xe3e410` | `0x3250dc` | No | Yes | fmodf |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x488754` | CWidgetSlider::GetWidgetValue | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469fbc` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473878` | CWidgetButton::Pulsate | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488340` | CWidgetSlider::Draw | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4883c0` | CWidgetSlider::Draw | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48847c` | CWidgetSlider::Draw | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4884fc` | CWidgetSlider::GetTweenedValue | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | <EXTERNAL>::fmodf | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

