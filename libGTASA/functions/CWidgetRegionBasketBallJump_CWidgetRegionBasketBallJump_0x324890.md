# Function: `CWidgetRegionBasketBallJump`

> **Qualified Name:** `CWidgetRegionBasketBallJump::CWidgetRegionBasketBallJump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324890` |
| **Signature** | `void CWidgetRegionBasketBallJump(CWidgetRegionBasketBallJump * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionBasketBallJump` |
| **Class** | `CWidgetRegionBasketBallJump` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324890` .. `0x32489f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324890
 * Qualified namespace: CWidgetRegionBasketBallJump
 * Class / struct (namespace): CWidgetRegionBasketBallJump
 * Signature: void CWidgetRegionBasketBallJump(CWidgetRegionBasketBallJump * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetRegionBasketBallJump @ 0x480588 | CWidgetRegionBasketBallJump
 * TYPE: char * | char
 * TYPE: CWidgetRegionBasketBallJump * | CWidgetRegionBasketBallJump
 * TYPE: WidgetPosition * | WidgetPosition
 */

/* WARNING: Struct "CWidgetRegionBasketBallJump": ignoring overlapping field "m_bTouched" */

void __thiscall
CWidgetRegionBasketBallJump::CWidgetRegionBasketBallJump
          (CWidgetRegionBasketBallJump *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetRegionBasketBallJump(this,pszSprite,WidgetPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32489c` | **CALL** | `` | `(ram, 0x480588, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32489c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pszSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszSprite | char * | 1 |
| this | CWidgetRegionBasketBallJump * | 1 |
| WidgetPos | WidgetPosition * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324890 | — |
| stmt_0 | StmtNode | call | 0x32489c | 0 |
| expr_1 | ExprNode | None (ram, 0x480588, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32489c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32489c | (ram, 0x480588, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x480588, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32489c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324890\n0x32489c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324890 | 0x32489c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324890\n0x32489f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324890 | 0x32489f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszSprite | char * |
| parameter | this | CWidgetRegionBasketBallJump * |
| parameter | WidgetPos | WidgetPosition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x480588, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetRegionBasketBallJump["CWidgetRegionBasketBallJump"]
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> CWidgetRegionBasketBallJump
    CWidgetRegionBasketBallJump_callee["CWidgetRegionBasketBallJump"]
    CWidgetRegionBasketBallJump -->|"call"| CWidgetRegionBasketBallJump_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetRegionBasketBallJump` | `CWidgetRegionBasketBallJump` | `0x480588` | `0x32489c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46ea70` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CWidgetRegionBasketBallJump::CWidgetRegionBasketBallJump | CWidgetRegionBasketBallJump | DATA | Yes | Yes |

## Class Context: `CWidgetRegionBasketBallJump`

```mermaid
classDiagram
    class CWidgetRegionBasketBallJump {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionBasketBallJump()
        CWidgetRegionBasketBallJump()
        virtual Update()
        virtual OnInitialTouch()
        virtual IsTouched()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929a70`
