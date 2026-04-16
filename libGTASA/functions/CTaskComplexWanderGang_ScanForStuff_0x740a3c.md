# Function: `ScanForStuff`

> **Qualified Name:** `CTaskComplexWanderGang::ScanForStuff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x740a3c` |
| **Signature** | `void ScanForStuff(CTaskComplexWanderGang * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWanderGang` |
| **Class** | `CTaskComplexWanderGang` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x740a3c` .. `0x740a3f` |

## Function Metadata

**Comment:**

TaskGoTo.h:1349
DWARF DIE: fd200e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ScanForStuff(CTaskComplexWanderGang * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x740a3c
 * Qualified namespace: CTaskComplexWanderGang
 * Class / struct (namespace): CTaskComplexWanderGang
 * Signature: void ScanForStuff(CTaskComplexWanderGang * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexWanderGang * | CTaskComplexWanderGang
 */

/* WARNING: Struct "CTaskComplexWanderGang": ignoring overlapping field "m_timer" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.h:1349
   DWARF DIE: fd200e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ScanForStuff(CTaskComplexWanderGang * this, CPed * pPed) */

void __thiscall CTaskComplexWanderGang::ScanForStuff(CTaskComplexWanderGang *this,CPed *pPed)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x740a3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWanderGang * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x740a3c | — |
| stmt_0 | StmtNode | return | 0x740a3c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x740a3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x740a3c\n0x740a3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x740a3c | 0x740a3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x740a3c\n0x740a3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x740a3c | 0x740a3f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWanderGang * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8830e0` | — | — | INDIRECTION | No | Yes |
| `0x8fc1d8` | — | — | DATA | No | Yes |
| `0x939c90` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWanderGang`

```mermaid
classDiagram
    class CTaskComplexWanderGang {
        CTaskComplexWander super_CTaskComplexWander
        CTaskTimer m_timer
        int32 m_minWanderTime
        undefined ?
        undefined ?
        CanJoinGang()
        CTaskComplexWanderGang()
        GetDistanceSqToNode()
        CTaskComplexWanderGang()
        CanJoinGang()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939c10`
