# Function: `Shutdown`

> **Qualified Name:** `CClumpModelInfo::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b748` |
| **Signature** | `void Shutdown(CClumpModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CClumpModelInfo` |
| **Class** | `CClumpModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x55b748` .. `0x55b74b` |

## Function Metadata

**Comment:**

ClumpModelInfo.cpp:67
DWARF DIE: 7feb57
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Shutdown(CClumpModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55b748
 * Qualified namespace: CClumpModelInfo
 * Class / struct (namespace): CClumpModelInfo
 * Signature: void Shutdown(CClumpModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Shutdown @ 0x55b408 | CBaseModelInfo
 * TYPE: CClumpModelInfo * | CClumpModelInfo
 */

/* ClumpModelInfo.cpp:67
   DWARF DIE: 7feb57
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Shutdown(CClumpModelInfo * this) */

void __thiscall CClumpModelInfo::Shutdown(CClumpModelInfo *this)

{
  CBaseModelInfo::Shutdown(&this->super_CBaseModelInfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319e9c` | **CALL** | `` | `(ram, 0x55b408, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x319e9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x319e9c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | CClumpModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319e90 | — |
| stmt_0 | StmtNode | call | 0x319e9c | 0 |
| expr_1 | ExprNode | None (ram, 0x55b408, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319e9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x319e9c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319e9c | (ram, 0x55b408, 8)((unique, 0x10000009, 8)) |  | (ram, 0x55b408, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x319e9c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x319e9c | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319e90\n0x55b748"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319e90 | 0x55b748 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55b748\n0x55b74b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55b748 | 0x55b74b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CClumpModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55b408, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Shutdown` | `CBaseModelInfo` | `0x55b408` | `0x319e9c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8755b8` | — | — | INDIRECTION | No | Yes |
| `0x8c3578` | — | — | DATA | No | Yes |
| `0x92f490` | — | — | DATA | No | Yes |
| `0x92f0e8` | — | — | DATA | No | Yes |
| `0x92f350` | — | — | DATA | No | Yes |
| `0x92f3f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x319e90` | CBaseModelInfo::Shutdown | CClumpModelInfo::Shutdown | CClumpModelInfo | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CClumpModelInfo`

```mermaid
classDiagram
    class CClumpModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetClump()
        FillFrameArray()
        GetFrameFromId()
        GetFrameFromName()
        SetFrameIds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f098`
