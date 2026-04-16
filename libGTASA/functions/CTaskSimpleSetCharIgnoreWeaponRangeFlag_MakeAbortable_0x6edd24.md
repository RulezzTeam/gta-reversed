# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleSetCharIgnoreWeaponRangeFlag::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6edd24` |
| **Signature** | `bool MakeAbortable(CTaskSimpleSetCharIgnoreWeaponRangeFlag * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleSetCharIgnoreWeaponRangeFlag` |
| **Class** | `CTaskSimpleSetCharIgnoreWeaponRangeFlag` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6edd24` .. `0x6edd2b` |

## Function Metadata

**Comment:**

TaskAttack.h:1490
DWARF DIE: ebbfda
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleSetCharIgnoreWeaponRangeFlag * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6edd24
 * Qualified namespace: CTaskSimpleSetCharIgnoreWeaponRangeFlag
 * Class / struct (namespace): CTaskSimpleSetCharIgnoreWeaponRangeFlag
 * Signature: bool MakeAbortable(CTaskSimpleSetCharIgnoreWeaponRangeFlag * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskSimpleSetCharIgnoreWeaponRangeFlag * | CTaskSimpleSetCharIgnoreWeaponRangeFlag
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.h:1490
   DWARF DIE: ebbfda
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleSetCharIgnoreWeaponRangeFlag * this, CPed
   * pPed, int iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleSetCharIgnoreWeaponRangeFlag::MakeAbortable
          (CTaskSimpleSetCharIgnoreWeaponRangeFlag *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6edd28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x6edd28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskSimpleSetCharIgnoreWeaponRangeFlag * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6edd24 | — |
| stmt_0 | StmtNode | return | 0x6edd28 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6edd28 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6edd28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x6edd28 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6edd24\n0x6edd28"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6edd24 | 0x6edd28 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6edd24\n0x6edd2b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6edd24 | 0x6edd2b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskSimpleSetCharIgnoreWeaponRangeFl... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f320` | — | — | INDIRECTION | No | Yes |
| `0x8ec858` | — | — | DATA | No | Yes |
| `0x934338` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleSetCharIgnoreWeaponRangeFlag`

```mermaid
classDiagram
    class CTaskSimpleSetCharIgnoreWeaponRangeFlag {
        CTaskSimple super_CTaskSimple
        Bool8 m_bIgnoreRange
        virtual ProcessPed()
        virtual ~CTaskSimpleSetCharIgnoreWeaponRangeFlag()
        virtual Clone()
        virtual GetTaskType()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9342f0`
