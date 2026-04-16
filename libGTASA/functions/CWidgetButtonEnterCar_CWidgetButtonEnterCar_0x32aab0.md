# Function: `CWidgetButtonEnterCar`

> **Qualified Name:** `CWidgetButtonEnterCar::CWidgetButtonEnterCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32aab0` |
| **Signature** | `void CWidgetButtonEnterCar(CWidgetButtonEnterCar * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonEnterCar` |
| **Class** | `CWidgetButtonEnterCar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32aab0` .. `0x32aabf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32aab0
 * Qualified namespace: CWidgetButtonEnterCar
 * Class / struct (namespace): CWidgetButtonEnterCar
 * Signature: void CWidgetButtonEnterCar(CWidgetButtonEnterCar * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButtonEnterCar @ 0x475734 | CWidgetButtonEnterCar
 * TYPE: CWidgetButtonEnterCar * | CWidgetButtonEnterCar
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetButtonEnterCar": ignoring overlapping field "m_fRadians" */

void __thiscall
CWidgetButtonEnterCar::CWidgetButtonEnterCar
          (CWidgetButtonEnterCar *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetButtonEnterCar(this,pszSprite,WidgetPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32aabc` | **CALL** | `` | `(ram, 0x475734, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32aabc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonEnterCar * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32aab0 | — |
| stmt_0 | StmtNode | call | 0x32aabc | 0 |
| expr_1 | ExprNode | None (ram, 0x475734, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32aabc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32aabc | (ram, 0x475734, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x475734, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32aabc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aab0\n0x32aabc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32aab0 | 0x32aabc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aab0\n0x32aabf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32aab0 | 0x32aabf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonEnterCar * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x475734, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButtonEnterCar["CWidgetButtonEnterCar"]
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> CWidgetButtonEnterCar
    CWidgetButtonEnterCar_callee["CWidgetButtonEnterCar"]
    CWidgetButtonEnterCar -->|"call"| CWidgetButtonEnterCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButtonEnterCar` | `CWidgetButtonEnterCar` | `0x475734` | `0x32aabc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46d1ac` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CWidgetButtonEnterCar::CWidgetButtonEnterCar | CWidgetButtonEnterCar | DATA | Yes | Yes |

## Class Context: `CWidgetButtonEnterCar`

```mermaid
classDiagram
    class CWidgetButtonEnterCar {
        CWidgetButton super_CWidgetButton
        float m_fRadians
        CRect m_RectDot
        CSprite2d m_SpriteIndicator
        SetEnterCarVehicleType()
        CWidgetButtonEnterCar()
        CWidgetButtonEnterCar()
        SetEnterCarVehicleType()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927fc0`
