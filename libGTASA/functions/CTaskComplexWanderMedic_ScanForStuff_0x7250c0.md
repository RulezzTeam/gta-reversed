# Function: `ScanForStuff`

> **Qualified Name:** `CTaskComplexWanderMedic::ScanForStuff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7250c0` |
| **Signature** | `void ScanForStuff(CTaskComplexWanderMedic * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWanderMedic` |
| **Class** | `CTaskComplexWanderMedic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7250c0` .. `0x7250c3` |

## Function Metadata

**Comment:**

TaskGoTo.h:1294
DWARF DIE: f7058a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ScanForStuff(CTaskComplexWanderMedic * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7250c0
 * Qualified namespace: CTaskComplexWanderMedic
 * Class / struct (namespace): CTaskComplexWanderMedic
 * Signature: void ScanForStuff(CTaskComplexWanderMedic * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexWanderMedic * | CTaskComplexWanderMedic
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.h:1294
   DWARF DIE: f7058a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ScanForStuff(CTaskComplexWanderMedic * this, CPed * pPed) */

void __thiscall CTaskComplexWanderMedic::ScanForStuff(CTaskComplexWanderMedic *this,CPed *pPed)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7250c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexWanderMedic * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7250c0 | — |
| stmt_0 | StmtNode | return | 0x7250c0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7250c0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7250c0\n0x7250c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7250c0 | 0x7250c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7250c0\n0x7250c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7250c0 | 0x7250c3 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWanderMedic * |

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
| `0x8820c0` | — | — | INDIRECTION | No | Yes |
| `0x8f7e78` | — | — | DATA | No | Yes |
| `0x9383f0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWanderMedic`

```mermaid
classDiagram
    class CTaskComplexWanderMedic {
        CTaskComplexWander super_CTaskComplexWander
        virtual ~CTaskComplexWanderMedic()
        virtual Clone()
        virtual GetWanderType()
        virtual ScanForStuff()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938370`
