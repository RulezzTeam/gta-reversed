# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexUseEffectSprinting::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fd798` |
| **Signature** | `int GetTaskType(CTaskComplexUseEffectSprinting * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexUseEffectSprinting` |
| **Class** | `CTaskComplexUseEffectSprinting` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6fd798` .. `0x6fd79f` |

## Function Metadata

**Comment:**

TaskBasic.h:1813
DWARF DIE: eeb4ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexUseEffectSprinting * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fd798
 * Qualified namespace: CTaskComplexUseEffectSprinting
 * Class / struct (namespace): CTaskComplexUseEffectSprinting
 * Signature: int GetTaskType(CTaskComplexUseEffectSprinting * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexUseEffectSprinting * | CTaskComplexUseEffectSprinting
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.h:1813
   DWARF DIE: eeb4ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexUseEffectSprinting * this) */

int __thiscall CTaskComplexUseEffectSprinting::GetTaskType(CTaskComplexUseEffectSprinting *this)

{
  return 0x104;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fd79c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6fd79c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x104, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexUseEffectSprinting * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fd798 | — |
| stmt_0 | StmtNode | return | 0x6fd79c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fd79c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x104, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fd79c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6fd79c | (register, 0x4000, 4) = copy((const, 0x104, 4)) | (register, 0x4000, 4) | (const, 0x104, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fd798\n0x6fd79c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fd798 | 0x6fd79c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fd798\n0x6fd79f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fd798 | 0x6fd79f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseEffectSprinting * |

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
| `0x880588` | — | — | INDIRECTION | No | Yes |
| `0x8f0fa0` | — | — | DATA | No | Yes |
| `0x935da8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexUseEffectSprinting`

```mermaid
classDiagram
    class CTaskComplexUseEffectSprinting {
        CTaskComplexUseEffect super_CTaskComplexUseEffect
        virtual ~CTaskComplexUseEffectSprinting()
        virtual Clone()
        virtual GetTaskType()
        virtual 0x0()
        virtual ~CTaskComplexUseEffect()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935d70`
