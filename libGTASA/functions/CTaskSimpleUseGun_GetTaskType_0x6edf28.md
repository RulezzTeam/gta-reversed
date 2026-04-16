# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleUseGun::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6edf28` |
| **Signature** | `int GetTaskType(CTaskSimpleUseGun * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleUseGun` |
| **Class** | `CTaskSimpleUseGun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6edf28` .. `0x6edf2f` |

## Function Metadata

**Comment:**

TaskAttack.h:316
DWARF DIE: ebc4e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleUseGun * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6edf28
 * Qualified namespace: CTaskSimpleUseGun
 * Class / struct (namespace): CTaskSimpleUseGun
 * Signature: int GetTaskType(CTaskSimpleUseGun * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 */

/* TaskAttack.h:316
   DWARF DIE: ebc4e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleUseGun * this) */

int __thiscall CTaskSimpleUseGun::GetTaskType(CTaskSimpleUseGun *this)

{
  return 0x3f9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6edf2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6edf2c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3f9, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleUseGun * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6edf28 | — |
| stmt_0 | StmtNode | return | 0x6edf2c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6edf2c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x3f9, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6edf2c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6edf2c | (register, 0x4000, 4) = copy((const, 0x3f9, 4)) | (register, 0x4000, 4) | (const, 0x3f9, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6edf28\n0x6edf2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6edf28 | 0x6edf2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6edf28\n0x6edf2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6edf28 | 0x6edf2f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleUseGun * |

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
| `0x87f350` | — | — | INDIRECTION | No | Yes |
| `0x8ec920` | — | — | DATA | No | Yes |
| `0x933900` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleUseGun`

```mermaid
classDiagram
    class CTaskSimpleUseGun {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bIsInControl
        bool m_bMoveControl
        bool m_bFiredGun
        CreateTask()
        ControlGunMove()
        CTaskSimpleUseGun()
        PlayerPassiveControlGun()
        RequirePistolWhip()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9338c8`
