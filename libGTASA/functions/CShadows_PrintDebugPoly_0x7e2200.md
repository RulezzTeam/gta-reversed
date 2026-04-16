# Function: `PrintDebugPoly`

> **Qualified Name:** `CShadows::PrintDebugPoly`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e2200` |
| **Signature** | `void PrintDebugPoly(CVector * pVect1, CVector * pVect2, CVector * pVect3)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7e2200` .. `0x7e2203` |

## Function Metadata

**Comment:**

Shadows.cpp:3936
DWARF DIE: 128038b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e2200
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void PrintDebugPoly(CVector * pVect1, CVector * pVect2, CVector * pVect3)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 */

/* Shadows.cpp:3936
   DWARF DIE: 128038b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CShadows::PrintDebugPoly(CVector *pVect1,CVector *pVect2,CVector *pVect3)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e2200` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVect2 | (register, 0x4008, 8) | ? | — | — | — | — |
| pVect1 | (register, 0x4000, 8) | ? | — | — | — | — |
| pVect3 | (register, 0x4010, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVect2 | CVector * | 1 |
| pVect1 | CVector * | 1 |
| pVect3 | CVector * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e2200 | — |
| stmt_0 | StmtNode | return | 0x7e2200 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e2200 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e2200\n0x7e2200"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e2200 | 0x7e2200 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e2200\n0x7e2203"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e2200 | 0x7e2203 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVect2 | CVector * |
| parameter | pVect1 | CVector * |
| parameter | pVect3 | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886ab8` | — | — | INDIRECTION | No | Yes |
| `0x90be08` | — | — | DATA | No | Yes |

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

