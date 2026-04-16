# Function: `CWidgetRegionLook`

> **Qualified Name:** `CWidgetRegionLook::CWidgetRegionLook`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326100` |
| **Signature** | `void CWidgetRegionLook(CWidgetRegionLook * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionLook` |
| **Class** | `CWidgetRegionLook` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326100` .. `0x32610f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326100
 * Qualified namespace: CWidgetRegionLook
 * Class / struct (namespace): CWidgetRegionLook
 * Signature: void CWidgetRegionLook(CWidgetRegionLook * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetRegionLook @ 0x4815dc | CWidgetRegionLook
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 * TYPE: CWidgetRegionLook * | CWidgetRegionLook
 */

/* WARNING: Struct "CWidgetRegionLook": ignoring multiple overlapping fields */

void __thiscall
CWidgetRegionLook::CWidgetRegionLook
          (CWidgetRegionLook *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetRegionLook(this,pszSprite,WidgetPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32610c` | **CALL** | `` | `(ram, 0x4815dc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32610c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WidgetPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |
| this | CWidgetRegionLook * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326100 | — |
| stmt_0 | StmtNode | call | 0x32610c | 0 |
| expr_1 | ExprNode | None (ram, 0x4815dc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32610c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32610c | (ram, 0x4815dc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x4815dc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32610c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326100\n0x32610c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326100 | 0x32610c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326100\n0x32610f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326100 | 0x32610f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |
| parameter | this | CWidgetRegionLook * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4815dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetRegionLook["CWidgetRegionLook"]
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> CWidgetRegionLook
    CWidgetRegionLook_callee["CWidgetRegionLook"]
    CWidgetRegionLook -->|"call"| CWidgetRegionLook_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetRegionLook` | `CWidgetRegionLook` | `0x4815dc` | `0x32610c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46eab8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CWidgetRegionLook::CWidgetRegionLook | CWidgetRegionLook | DATA | Yes | Yes |

## Class Context: `CWidgetRegionLook`

```mermaid
classDiagram
    class CWidgetRegionLook {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionLook()
        CWidgetRegionLook()
        virtual Update()
        virtual IsTouched()
        virtual OnInitialTouch()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a038`
