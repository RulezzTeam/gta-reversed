# Function: `CWidgetButtonAnimated`

> **Qualified Name:** `CWidgetButtonAnimated::CWidgetButtonAnimated`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321620` |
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
| **Body Range** | `0x321620` .. `0x32162f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321620
 * Qualified namespace: CWidgetButtonAnimated
 * Class / struct (namespace): CWidgetButtonAnimated
 * Signature: void CWidgetButtonAnimated(CWidgetButtonAnimated * this, char * pszSprite, char * pszDepressedSprite, WidgetPosition * WidgetPos, uint nButtonFlags, uint nExtraFlags, char * pszString, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButtonAnimated @ 0x473be4 | CWidgetButtonAnimated
 * TYPE: char * | char
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: CWidgetButtonAnimated * | CWidgetButtonAnimated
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
| 0 | `0x32162c` | **CALL** | `` | `(ram, 0x473be4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32162c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pszSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| WidgetPos | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pszDepressedSprite | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| nExtraFlags | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| nButtonFlags | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| Mapping | (register, 0x4038, 4) | ? | — | 11 | 11 | 0 |
| pszString | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszSprite | char * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| this | CWidgetButtonAnimated * | 1 |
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
| block_0 | BlockNode | B0 | 0x321620 | — |
| stmt_0 | StmtNode | call | 0x32162c | 0 |
| expr_1 | ExprNode | None (ram, 0x473be4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32162c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32162c | (ram, 0x473be4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 8), (register, 0x4038, 4)) |  | (ram, 0x473be4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32162c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321620\n0x32162c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321620 | 0x32162c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321620\n0x32162f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321620 | 0x32162f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszSprite | char * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | this | CWidgetButtonAnimated * |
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
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> CWidgetButtonAnimated
    CWidgetButtonAnimated_callee["CWidgetButtonAnimated"]
    CWidgetButtonAnimated -->|"call"| CWidgetButtonAnimated_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButtonAnimated` | `CWidgetButtonAnimated` | `0x473be4` | `0x32162c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46d638` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d670` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e3ec` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e424` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e46c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e49c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e4cc` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e4fc` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e52c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e620` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e654` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e904` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CWidgetButtonAnimated::CWidgetButtonAnimated | CWidgetButtonAnimated | DATA | Yes | Yes |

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
