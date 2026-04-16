# Function: `Init`

> **Qualified Name:** `CLodAtomicModelInfo::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55bf6c` |
| **Signature** | `void Init(CLodAtomicModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CLodAtomicModelInfo` |
| **Class** | `CLodAtomicModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x55bf6c` .. `0x55bf6f` |

## Function Metadata

**Comment:**

LodAtomicModelInfo.cpp:27
DWARF DIE: 802251
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Init(CLodAtomicModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55bf6c
 * Qualified namespace: CLodAtomicModelInfo
 * Class / struct (namespace): CLodAtomicModelInfo
 * Signature: void Init(CLodAtomicModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x55ab74 | CAtomicModelInfo
 * TYPE: CLodAtomicModelInfo * | CLodAtomicModelInfo
 */

/* LodAtomicModelInfo.cpp:27
   DWARF DIE: 802251
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Init(CLodAtomicModelInfo * this) */

void __thiscall CLodAtomicModelInfo::Init(CLodAtomicModelInfo *this)

{
  CAtomicModelInfo::Init(&this->super_CAtomicModelInfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fe7c` | **CALL** | `` | `(ram, 0x55ab74, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x32fe7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x32fe7c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CLodAtomicModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fe70 | — |
| stmt_0 | StmtNode | call | 0x32fe7c | 0 |
| expr_1 | ExprNode | None (ram, 0x55ab74, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32fe7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x32fe7c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fe7c | (ram, 0x55ab74, 8)((unique, 0x10000009, 8)) |  | (ram, 0x55ab74, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x32fe7c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x32fe7c | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fe70\n0x55bf6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fe70 | 0x55bf6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55bf6c\n0x55bf6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55bf6c | 0x55bf6f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CLodAtomicModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55ab74, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_callee["Init"]
    Init -->|"call"| Init_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CAtomicModelInfo` | `0x55ab74` | `0x32fe7c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875670` | — | — | INDIRECTION | No | Yes |
| `0x8c3828` | — | — | DATA | No | Yes |
| `0x92f180` | — | — | DATA | No | Yes |
| `0x92f2b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32fe70` | CAtomicModelInfo::Init | CLodAtomicModelInfo::Init | CLodAtomicModelInfo | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CLodAtomicModelInfo`

```mermaid
classDiagram
    class CLodAtomicModelInfo {
        CAtomicModelInfo super_CAtomicModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        virtual Init()
        virtual ~CLodAtomicModelInfo()
        virtual AsLodAtomicModelInfoPtr()
        virtual GetModelType()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f138`
