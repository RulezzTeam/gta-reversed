# Function: `StoreShadowForPole`

> **Qualified Name:** `CShadows::StoreShadowForPole`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f1b0` |
| **Signature** | `void StoreShadowForPole(CEntity * pPole, float OffsetX, float OffsetY, float ShiftUp, float Length, float Width, UInt32 Number)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f1b0` .. `0x31f1bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f1b0
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void StoreShadowForPole(CEntity * pPole, float OffsetX, float OffsetY, float ShiftUp, float Length, float Width, UInt32 Number)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StoreShadowForPole @ 0x7dec0c | CShadows
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

void CShadows::StoreShadowForPole
               (CEntity *pPole,float OffsetX,float OffsetY,float ShiftUp,float Length,float Width,
               UInt32 Number)

{
  StoreShadowForPole(pPole,OffsetX,OffsetY,ShiftUp,Length,Width,Number);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f1bc` | **CALL** | `` | `(ram, 0x7dec0c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x31f1bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPole | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| OffsetY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| OffsetX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| Length | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| ShiftUp | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| Number | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| Width | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPole | CEntity * | 1 |
| OffsetY | float | 1 |
| OffsetX | float | 1 |
| Length | float | 1 |
| ShiftUp | float | 1 |
| Number | typedef UInt32 dword | 1 |
| Width | float | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f1b0 | — |
| stmt_0 | StmtNode | call | 0x31f1bc | 0 |
| expr_1 | ExprNode | None (ram, 0x7dec0c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31f1bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f1bc | (ram, 0x7dec0c, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x4008, 4)) |  | (ram, 0x7dec0c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x31f1bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f1b0\n0x31f1bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f1b0 | 0x31f1bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f1b0\n0x31f1bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f1b0 | 0x31f1bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPole | CEntity * |
| parameter | OffsetY | float |
| parameter | OffsetX | float |
| parameter | Length | float |
| parameter | ShiftUp | float |
| parameter | Number | typedef UInt32 dword |
| parameter | Width | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7dec0c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StoreShadowForPole["StoreShadowForPole"]
    PreRender_caller["PreRender"]
    PreRender_caller --> StoreShadowForPole
    StoreShadowForPole_callee["StoreShadowForPole"]
    StoreShadowForPole -->|"call"| StoreShadowForPole_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CEntity` | `0x5cbdc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StoreShadowForPole` | `CShadows` | `0x7dec0c` | `0x31f1bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cc120` | CEntity::PreRender | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CShadows::StoreShadowForPole | CShadows | DATA | Yes | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

