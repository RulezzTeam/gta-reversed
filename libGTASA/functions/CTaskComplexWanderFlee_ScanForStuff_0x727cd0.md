# Function: `ScanForStuff`

> **Qualified Name:** `CTaskComplexWanderFlee::ScanForStuff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x727cd0` |
| **Signature** | `void ScanForStuff(CTaskComplexWanderFlee * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWanderFlee` |
| **Class** | `CTaskComplexWanderFlee` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x727cd0` .. `0x727cd3` |

## Function Metadata

**Comment:**

TaskFlee.h:29
DWARF DIE: f81710
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ScanForStuff(CTaskComplexWanderFlee * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x727cd0
 * Qualified namespace: CTaskComplexWanderFlee
 * Class / struct (namespace): CTaskComplexWanderFlee
 * Signature: void ScanForStuff(CTaskComplexWanderFlee * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexWanderFlee * | CTaskComplexWanderFlee
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskFlee.h:29
   DWARF DIE: f81710
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ScanForStuff(CTaskComplexWanderFlee * this, CPed * pPed) */

void __thiscall CTaskComplexWanderFlee::ScanForStuff(CTaskComplexWanderFlee *this,CPed *pPed)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x727cd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWanderFlee * | 1 |
| pPed | CPed * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x727cd0 | — |
| stmt_0 | StmtNode | return | 0x727cd0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x727cd0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x727cd0\n0x727cd0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x727cd0 | 0x727cd0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x727cd0\n0x727cd3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x727cd0 | 0x727cd3 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWanderFlee * |
| parameter | pPed | CPed * |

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
| `0x882280` | — | — | INDIRECTION | No | Yes |
| `0x8f85e0` | — | — | DATA | No | Yes |
| `0x938488` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWanderFlee`

```mermaid
classDiagram
    class CTaskComplexWanderFlee {
        CTaskComplexWander super_CTaskComplexWander
        CTaskComplexWanderFlee()
        virtual ~CTaskComplexWanderFlee()
        virtual ~CTaskComplexWanderFlee()
        virtual ControlSubTask()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938408`
