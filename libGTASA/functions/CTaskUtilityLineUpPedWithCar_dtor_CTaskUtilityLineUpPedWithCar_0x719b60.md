# Function: `~CTaskUtilityLineUpPedWithCar`

> **Qualified Name:** `CTaskUtilityLineUpPedWithCar::~CTaskUtilityLineUpPedWithCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x719b60` |
| **Signature** | `void ~CTaskUtilityLineUpPedWithCar(CTaskUtilityLineUpPedWithCar * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskUtilityLineUpPedWithCar` |
| **Class** | `CTaskUtilityLineUpPedWithCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x719b60` .. `0x719b63` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:2089
DWARF DIE: f425aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CTaskUtilityLineUpPedWithCar(CTaskUtilityLineUpPedWithCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x719b60
 * Qualified namespace: CTaskUtilityLineUpPedWithCar
 * Class / struct (namespace): CTaskUtilityLineUpPedWithCar
 * Signature: void ~CTaskUtilityLineUpPedWithCar(CTaskUtilityLineUpPedWithCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 */

/* TaskCarUtils.cpp:2089
   DWARF DIE: f425aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CTaskUtilityLineUpPedWithCar(CTaskUtilityLineUpPedWithCar * this)
    */

void __thiscall
CTaskUtilityLineUpPedWithCar::~CTaskUtilityLineUpPedWithCar(CTaskUtilityLineUpPedWithCar *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x719b60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskUtilityLineUpPedWithCar * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x719b60 | — |
| stmt_0 | StmtNode | return | 0x719b60 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x719b60 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x719b60\n0x719b60"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x719b60 | 0x719b60 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x719b60\n0x719b63"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x719b60 | 0x719b63 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskUtilityLineUpPedWithCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskUtilityLineUpPedWithCar["~CTaskUtilityLineUpPedWithCar"]
    _CTaskUtilityLineUpPedWithCar_caller["~CTaskUtilityLineUpPedWithCar"]
    _CTaskUtilityLineUpPedWithCar_caller --> _CTaskUtilityLineUpPedWithCar
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskUtilityLineUpPedWithCar` | `CTaskUtilityLineUpPedWithCar` | `0x32ad50` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946758` | — | — | DATA | No | Yes |
| `0x32ad5c` | CTaskUtilityLineUpPedWithCar::~CTaskUtilityLineUpPedWithCar | CTaskUtilityLineUpPedWithCar | COMPUTED_CALL | Yes | Yes |
| `0x881890` | — | — | INDIRECTION | No | Yes |
| `0x8f5d30` | — | — | DATA | No | Yes |

## Class Context: `CTaskUtilityLineUpPedWithCar`

```mermaid
classDiagram
    class CTaskUtilityLineUpPedWithCar {
        CVector m_vInitialBlendVector
        float m_fGroundZCoord
        int m_iBlendTime
        int m_nZFlag
        int m_iTargetDoor
        ProcessPed()
        CTaskUtilityLineUpPedWithCar()
        ~CTaskUtilityLineUpPedWithCar()
        CTaskUtilityLineUpPedWithCar()
        ~CTaskUtilityLineUpPedWithCar()
    }
    note "No inheritance relations found"
```

