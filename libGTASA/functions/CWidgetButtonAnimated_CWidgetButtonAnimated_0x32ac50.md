# Function: `CWidgetButtonAnimated`

> **Qualified Name:** `CWidgetButtonAnimated::CWidgetButtonAnimated`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ac50` |
| **Signature** | `void CWidgetButtonAnimated(CWidgetButtonAnimated * this, char * pszSprite, char * pszDepressedSprite, WidgetPosition * WidgetPos, uint nButtonFlags, uint nExtraFlags, char * pszString, HIDMapping Mapping)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonAnimated` |
| **Class** | `CWidgetButtonAnimated` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ac50` .. `0x32ac5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ac50
 * Qualified namespace: CWidgetButtonAnimated
 * Class / struct (namespace): CWidgetButtonAnimated
 * Signature: void CWidgetButtonAnimated(CWidgetButtonAnimated * this, char * pszSprite, char * pszDepressedSprite, WidgetPosition * WidgetPos, uint nButtonFlags, uint nExtraFlags, char * pszString, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButtonAnimated @ 0x473be4 | CWidgetButtonAnimated
 * TYPE: CWidgetButtonAnimated * | CWidgetButtonAnimated
 * TYPE: char * | char
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: uint | uint
 * TYPE: HIDMapping | HIDMapping
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */

void __thiscall
CWidgetButtonAnimated::CWidgetButtonAnimated
          (CWidgetButtonAnimated *this,char *pszSprite,char *pszDepressedSprite,
          WidgetPosition *WidgetPos,uint nButtonFlags,uint nExtraFlags,char *pszString,
          HIDMapping Mapping)

{
  CWidgetButtonAnimated
            (this,pszSprite,pszDepressedSprite,WidgetPos,nButtonFlags,nExtraFlags,pszString,Mapping)
  ;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ac5c` | **CALL** | `` | `(ram, 0x473be4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32ac5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| WidgetPos | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pszDepressedSprite | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| nExtraFlags | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| nButtonFlags | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| Mapping | (register, 0x4038, 4) | ? | — | 11 | 11 | 0 |
| pszString | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonAnimated * | 1 |
| pszSprite | char * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| pszDepressedSprite | char * | 1 |
| nExtraFlags | uint | 1 |
| nButtonFlags | uint | 1 |
| Mapping | HIDMapping | 1 |
| pszString | char * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ac50 | — |
| stmt_0 | StmtNode | call | 0x32ac5c | 0 |
| expr_1 | ExprNode | None (ram, 0x473be4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32ac5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ac5c | (ram, 0x473be4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 8), (register, 0x4038, 4)) |  | (ram, 0x473be4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32ac5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ac50\n0x32ac5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ac50 | 0x32ac5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ac50\n0x32ac5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ac50 | 0x32ac5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonAnimated * |
| parameter | pszSprite | char * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszDepressedSprite | char * |
| parameter | nExtraFlags | uint |
| parameter | nButtonFlags | uint |
| parameter | Mapping | HIDMapping |
| parameter | pszString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x473be4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButtonAnimated["CWidgetButtonAnimated"]
    CWidgetButtonAnimatedArcade_caller["CWidgetButtonAnimatedArcade"]
    CWidgetButtonAnimatedArcade_caller --> CWidgetButtonAnimated
    CWidgetButtonAnimated_callee["CWidgetButtonAnimated"]
    CWidgetButtonAnimated -->|"call"| CWidgetButtonAnimated_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetButtonAnimatedArcade` | `CWidgetButtonAnimatedArcade` | `0x4742d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButtonAnimated` | `CWidgetButtonAnimated` | `0x473be4` | `0x32ac5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4742e8` | CWidgetButtonAnimatedArcade::CWidgetButtonAnimatedArcade | CWidgetButtonAnimatedArcade | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CWidgetButtonAnimated::CWidgetButtonAnimated | CWidgetButtonAnimated | DATA | Yes | Yes |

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
