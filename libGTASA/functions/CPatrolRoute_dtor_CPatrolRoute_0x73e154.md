# Function: `~CPatrolRoute`

> **Qualified Name:** `CPatrolRoute::~CPatrolRoute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73e154` |
| **Signature** | `void ~CPatrolRoute(CPatrolRoute * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPatrolRoute` |
| **Class** | `CPatrolRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x73e154` .. `0x73e157` |

## Function Metadata

**Comment:**

Route.h:200
DWARF DIE: fc9bfb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CPatrolRoute(CPatrolRoute * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73e154
 * Qualified namespace: CPatrolRoute
 * Class / struct (namespace): CPatrolRoute
 * Signature: void ~CPatrolRoute(CPatrolRoute * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPatrolRoute * | CPatrolRoute
 */

/* Route.h:200
   DWARF DIE: fc9bfb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CPatrolRoute(CPatrolRoute * this) */

void __thiscall CPatrolRoute::~CPatrolRoute(CPatrolRoute *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73e154` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPatrolRoute * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73e154 | — |
| stmt_0 | StmtNode | return | 0x73e154 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73e154 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73e154\n0x73e154"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73e154 | 0x73e154 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73e154\n0x73e157"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73e154 | 0x73e157 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPatrolRoute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94f130` | — | — | DATA | No | Yes |
| `0x882ea8` | — | — | INDIRECTION | No | Yes |
| `0x8fb338` | — | — | DATA | No | Yes |
| `0x337830` | _GLOBAL__sub_I_TaskGoTo.cpp | — | PARAM | No | Yes |

## Class Context: `CPatrolRoute`

```mermaid
classDiagram
    class CPatrolRoute {
        int m_iRouteSize
        CAnimNameDescriptor[8] m_anims
        CVector[8] m_routePoints
        operator_delete()
        operator_new()
        Reverse()
        operator_new()
        operator_delete()
    }
    note "No inheritance relations found"
```

