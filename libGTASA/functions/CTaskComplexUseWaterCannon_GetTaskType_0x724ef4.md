# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexUseWaterCannon::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x724ef4` |
| **Signature** | `int GetTaskType(CTaskComplexUseWaterCannon * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexUseWaterCannon` |
| **Class** | `CTaskComplexUseWaterCannon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x724ef4` .. `0x724efb` |

## Function Metadata

**Comment:**

TaskEmergencyServices.h:399
DWARF DIE: f70259
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexUseWaterCannon * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x724ef4
 * Qualified namespace: CTaskComplexUseWaterCannon
 * Class / struct (namespace): CTaskComplexUseWaterCannon
 * Signature: int GetTaskType(CTaskComplexUseWaterCannon * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexUseWaterCannon * | CTaskComplexUseWaterCannon
 */

/* TaskEmergencyServices.h:399
   DWARF DIE: f70259
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexUseWaterCannon * this) */

int __thiscall CTaskComplexUseWaterCannon::GetTaskType(CTaskComplexUseWaterCannon *this)

{
  return 0x6d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x724ef8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x724ef8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6d, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexUseWaterCannon * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x724ef4 | — |
| stmt_0 | StmtNode | return | 0x724ef8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x724ef8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x6d, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x724ef8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x724ef8 | (register, 0x4000, 4) = copy((const, 0x6d, 4)) | (register, 0x4000, 4) | (const, 0x6d, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x724ef4\n0x724ef8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x724ef4 | 0x724ef8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x724ef4\n0x724efb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x724ef4 | 0x724efb | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseWaterCannon * |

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
| `0x882080` | — | — | INDIRECTION | No | Yes |
| `0x8f7d90` | — | — | DATA | No | Yes |
| `0x9382b8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexUseWaterCannon`

```mermaid
classDiagram
    class CTaskComplexUseWaterCannon {
        CTaskComplex super_CTaskComplex
        CFire * m_pFire
        CTaskComplexUseWaterCannon()
        virtual ~CTaskComplexUseWaterCannon()
        virtual ~CTaskComplexUseWaterCannon()
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938280`
