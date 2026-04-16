# Function: `CWidgetRegionPoolBallInHand`

> **Qualified Name:** `CWidgetRegionPoolBallInHand::CWidgetRegionPoolBallInHand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ced0` |
| **Signature** | `void CWidgetRegionPoolBallInHand(CWidgetRegionPoolBallInHand * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionPoolBallInHand` |
| **Class** | `CWidgetRegionPoolBallInHand` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ced0` .. `0x31cedf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ced0
 * Qualified namespace: CWidgetRegionPoolBallInHand
 * Class / struct (namespace): CWidgetRegionPoolBallInHand
 * Signature: void CWidgetRegionPoolBallInHand(CWidgetRegionPoolBallInHand * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetRegionPoolBallInHand @ 0x482650 | CWidgetRegionPoolBallInHand
 * TYPE: CWidgetRegionPoolBallInHand * | CWidgetRegionPoolBallInHand
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 */

void __thiscall
CWidgetRegionPoolBallInHand::CWidgetRegionPoolBallInHand
          (CWidgetRegionPoolBallInHand *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetRegionPoolBallInHand(this,pszSprite,WidgetPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cedc` | **CALL** | `` | `(ram, 0x482650, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31cedc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CWidgetRegionPoolBallInHand * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ced0 | — |
| stmt_0 | StmtNode | call | 0x31cedc | 0 |
| expr_1 | ExprNode | None (ram, 0x482650, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31cedc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cedc | (ram, 0x482650, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x482650, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31cedc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ced0\n0x31cedc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ced0 | 0x31cedc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ced0\n0x31cedf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ced0 | 0x31cedf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionPoolBallInHand * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x482650, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetRegionPoolBallInHand["CWidgetRegionPoolBallInHand"]
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> CWidgetRegionPoolBallInHand
    CWidgetRegionPoolBallInHand_callee["CWidgetRegionPoolBallInHand"]
    CWidgetRegionPoolBallInHand -->|"call"| CWidgetRegionPoolBallInHand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetRegionPoolBallInHand` | `CWidgetRegionPoolBallInHand` | `0x482650` | `0x31cedc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46d5c8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CWidgetRegionPoolBallInHand::CWidgetRegionPoolBallInHand | CWidgetRegionPoolBallInHand | DATA | Yes | Yes |

## Class Context: `CWidgetRegionPoolBallInHand`

```mermaid
classDiagram
    class CWidgetRegionPoolBallInHand {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionPoolBallInHand()
        CWidgetRegionPoolBallInHand()
        virtual GetWidgetValue2()
        virtual IsTouched()
        virtual SetWidgetValue3()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a288`
