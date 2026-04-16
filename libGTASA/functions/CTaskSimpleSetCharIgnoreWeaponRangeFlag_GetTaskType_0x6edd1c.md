# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleSetCharIgnoreWeaponRangeFlag::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6edd1c` |
| **Signature** | `int GetTaskType(CTaskSimpleSetCharIgnoreWeaponRangeFlag * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleSetCharIgnoreWeaponRangeFlag` |
| **Class** | `CTaskSimpleSetCharIgnoreWeaponRangeFlag` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6edd1c` .. `0x6edd23` |

## Function Metadata

**Comment:**

TaskAttack.h:1489
DWARF DIE: ebbf7f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleSetCharIgnoreWeaponRangeFlag * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6edd1c
 * Qualified namespace: CTaskSimpleSetCharIgnoreWeaponRangeFlag
 * Class / struct (namespace): CTaskSimpleSetCharIgnoreWeaponRangeFlag
 * Signature: int GetTaskType(CTaskSimpleSetCharIgnoreWeaponRangeFlag * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleSetCharIgnoreWeaponRangeFlag * | CTaskSimpleSetCharIgnoreWeaponRangeFlag
 */

/* TaskAttack.h:1489
   DWARF DIE: ebbf7f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleSetCharIgnoreWeaponRangeFlag * this) */

int __thiscall
CTaskSimpleSetCharIgnoreWeaponRangeFlag::GetTaskType(CTaskSimpleSetCharIgnoreWeaponRangeFlag *this)

{
  return 0x409;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6edd20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6edd20` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x409, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleSetCharIgnoreWeaponRangeFlag * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6edd1c | — |
| stmt_0 | StmtNode | return | 0x6edd20 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6edd20 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x409, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6edd20 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6edd20 | (register, 0x4000, 4) = copy((const, 0x409, 4)) | (register, 0x4000, 4) | (const, 0x409, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6edd1c\n0x6edd20"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6edd1c | 0x6edd20 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6edd1c\n0x6edd23"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6edd1c | 0x6edd23 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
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
| `0x87f318` | — | — | INDIRECTION | No | Yes |
| `0x8ec840` | — | — | DATA | No | Yes |
| `0x934328` | — | — | DATA | No | Yes |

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
