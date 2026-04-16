# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexKillPedGroupOnFoot::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ef458` |
| **Signature** | `int GetTaskType(CTaskComplexKillPedGroupOnFoot * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexKillPedGroupOnFoot` |
| **Class** | `CTaskComplexKillPedGroupOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6ef458` .. `0x6ef45f` |

## Function Metadata

**Comment:**

TaskAttack.h:1388
DWARF DIE: ebde5f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexKillPedGroupOnFoot * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ef458
 * Qualified namespace: CTaskComplexKillPedGroupOnFoot
 * Class / struct (namespace): CTaskComplexKillPedGroupOnFoot
 * Signature: int GetTaskType(CTaskComplexKillPedGroupOnFoot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexKillPedGroupOnFoot * | CTaskComplexKillPedGroupOnFoot
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.h:1388
   DWARF DIE: ebde5f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexKillPedGroupOnFoot * this) */

int __thiscall CTaskComplexKillPedGroupOnFoot::GetTaskType(CTaskComplexKillPedGroupOnFoot *this)

{
  return 0x3f7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ef45c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6ef45c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3f7, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexKillPedGroupOnFoot * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ef458 | — |
| stmt_0 | StmtNode | return | 0x6ef45c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ef45c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x3f7, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ef45c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6ef45c | (register, 0x4000, 4) = copy((const, 0x3f7, 4)) | (register, 0x4000, 4) | (const, 0x3f7, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef458\n0x6ef45c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ef458 | 0x6ef45c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef458\n0x6ef45f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ef458 | 0x6ef45f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillPedGroupOnFoot * |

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
| `0x87f4b0` | — | — | INDIRECTION | No | Yes |
| `0x8ece98` | — | — | DATA | No | Yes |
| `0x934158` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexKillPedGroupOnFoot`

```mermaid
classDiagram
    class CTaskComplexKillPedGroupOnFoot {
        CTaskComplex super_CTaskComplex
        int m_iGroupID
        CPed * m_pCurrentPed
        CTaskComplexKillPedGroupOnFoot()
        ~CTaskComplexKillPedGroupOnFoot()
        CTaskComplexKillPedGroupOnFoot()
        virtual ~CTaskComplexKillPedGroupOnFoot()
        virtual ~CTaskComplexKillPedGroupOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934120`
