# Function: `CWidgetButtonAnimatedArcade`

> **Qualified Name:** `CWidgetButtonAnimatedArcade::CWidgetButtonAnimatedArcade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326c80` |
| **Signature** | `void CWidgetButtonAnimatedArcade(CWidgetButtonAnimatedArcade * this, char * pszSprite, char * pszDepressedSprite, WidgetPosition * WidgetPos, uint nButtonFlags, uint nExtraFlags, char * pszString, HIDMapping Mapping)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonAnimatedArcade` |
| **Class** | `CWidgetButtonAnimatedArcade` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326c80` .. `0x326c8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326c80
 * Qualified namespace: CWidgetButtonAnimatedArcade
 * Class / struct (namespace): CWidgetButtonAnimatedArcade
 * Signature: void CWidgetButtonAnimatedArcade(CWidgetButtonAnimatedArcade * this, char * pszSprite, char * pszDepressedSprite, WidgetPosition * WidgetPos, uint nButtonFlags, uint nExtraFlags, char * pszString, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButtonAnimatedArcade @ 0x4742d8 | CWidgetButtonAnimatedArcade
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: HIDMapping | HIDMapping
 * TYPE: CWidgetButtonAnimatedArcade * | CWidgetButtonAnimatedArcade
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */

void __thiscall
CWidgetButtonAnimatedArcade::CWidgetButtonAnimatedArcade
          (CWidgetButtonAnimatedArcade *this,char *pszSprite,char *pszDepressedSprite,
          WidgetPosition *WidgetPos,uint nButtonFlags,uint nExtraFlags,char *pszString,
          HIDMapping Mapping)

{
  CWidgetButtonAnimatedArcade
            (this,pszSprite,pszDepressedSprite,WidgetPos,nButtonFlags,nExtraFlags,pszString,Mapping)
  ;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326c8c` | **CALL** | `` | `(ram, 0x4742d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x326c8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pszDepressedSprite | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| nButtonFlags | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| WidgetPos | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pszString | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |
| nExtraFlags | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| Mapping | (register, 0x4038, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszDepressedSprite | char * | 1 |
| pszSprite | char * | 1 |
| nButtonFlags | uint | 1 |
| WidgetPos | WidgetPosition * | 1 |
| pszString | char * | 1 |
| nExtraFlags | uint | 1 |
| Mapping | HIDMapping | 1 |
| this | CWidgetButtonAnimatedArcade * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326c80 | — |
| stmt_0 | StmtNode | call | 0x326c8c | 0 |
| expr_1 | ExprNode | None (ram, 0x4742d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x326c8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326c8c | (ram, 0x4742d8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 8), (register, 0x4038, 4)) |  | (ram, 0x4742d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x326c8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326c80\n0x326c8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326c80 | 0x326c8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326c80\n0x326c8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326c80 | 0x326c8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszDepressedSprite | char * |
| parameter | pszSprite | char * |
| parameter | nButtonFlags | uint |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszString | char * |
| parameter | nExtraFlags | uint |
| parameter | Mapping | HIDMapping |
| parameter | this | CWidgetButtonAnimatedArcade * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4742d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButtonAnimatedArcade["CWidgetButtonAnimatedArcade"]
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> CWidgetButtonAnimatedArcade
    CWidgetButtonAnimatedArcade_callee["CWidgetButtonAnimatedArcade"]
    CWidgetButtonAnimatedArcade -->|"call"| CWidgetButtonAnimatedArcade_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButtonAnimatedArcade` | `CWidgetButtonAnimatedArcade` | `0x4742d8` | `0x326c8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46d600` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CWidgetButtonAnimatedArcade::CWidgetButtonAnimatedArcade | CWidgetButtonAnimatedArcade | DATA | Yes | Yes |

## Class Context: `CWidgetButtonAnimatedArcade`

```mermaid
classDiagram
    class CWidgetButtonAnimatedArcade {
        CWidgetButtonAnimated super_CWidgetButtonAnimated
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonAnimatedArcade()
        CWidgetButtonAnimatedArcade()
        virtual SetWidgetValue()
        virtual ~CWidgetButtonAnimatedArcade()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926f30`
