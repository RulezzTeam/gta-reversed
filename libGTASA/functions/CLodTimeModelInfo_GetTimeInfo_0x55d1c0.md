# Function: `GetTimeInfo`

> **Qualified Name:** `CLodTimeModelInfo::GetTimeInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d1c0` |
| **Signature** | `CTimeInfo * GetTimeInfo(CLodTimeModelInfo * this)` |
| **Return Type** | `CTimeInfo *` |
| **Namespace** | `CLodTimeModelInfo` |
| **Class** | `CLodTimeModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x55d1c0` .. `0x55d1c7` |

## Function Metadata

**Comment:**

TimeModelInfo.h:63
DWARF DIE: 809327
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTimeInfo * GetTimeInfo(CLodTimeModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55d1c0
 * Qualified namespace: CLodTimeModelInfo
 * Class / struct (namespace): CLodTimeModelInfo
 * Signature: CTimeInfo * GetTimeInfo(CLodTimeModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CLodTimeModelInfo * | CLodTimeModelInfo
 */

/* WARNING: Struct "CLodTimeModelInfo": ignoring overlapping field "m_time" */
/* TimeModelInfo.h:63
   DWARF DIE: 809327
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTimeInfo * GetTimeInfo(CLodTimeModelInfo * this) */

CTimeInfo * __thiscall CLodTimeModelInfo::GetTimeInfo(CLodTimeModelInfo *this)

{
  return (CTimeInfo *)&(this->super_CLodAtomicModelInfo).field_0x4c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d1c0` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000018, 8)` | Direct copy/assignment of a value |
| 1 | `0x55d1c0` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55d1c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55d1c0` | **CAST** | `(unique, 0x10000018, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4 | `0x55d1c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CLodTimeModelInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CLodTimeModelInfo * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55d1c0 | — |
| stmt_0 | StmtNode | assignment | 0x55d1c0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (unique, 0x10000018, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55d1c0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55d1c0 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000000, 8), (const, 0x4c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55d1c0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | return | 0x55d1c4 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55d1c0 | (register, 0x4000, 8) = copy((unique, 0x10000018, 8)) | (register, 0x4000, 8) | (unique, 0x10000018, 8) | inferred |
| 1 | 0x55d1c0 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55d1c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x4c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000000, 8), (const, 0x4c, 8) | inferred |
| 3 | 0x55d1c0 | (unique, 0x10000018, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000018, 8) | (unique, 0x23700, 8) | inferred |
| 4 | 0x55d1c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55d1c0\n0x55d1c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55d1c0 | 0x55d1c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55d1c0\n0x55d1c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55d1c0 | 0x55d1c7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CLodTimeModelInfo * |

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
| `0x8757f8` | — | — | INDIRECTION | No | Yes |
| `0x8c3dd8` | — | — | DATA | No | Yes |
| `0x92f2a8` | — | — | DATA | No | Yes |

## Class Context: `CLodTimeModelInfo`

```mermaid
classDiagram
    class CLodTimeModelInfo {
        CLodAtomicModelInfo super_CLodAtomicModelInfo
        CTimeInfo m_time
        virtual ~CLodTimeModelInfo()
        virtual GetModelType()
        virtual GetTimeInfo()
        virtual 0x0()
        virtual ~CBaseModelInfo()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f268`
