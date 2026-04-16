# Function: `Init`

> **Qualified Name:** `CClumpModelInfo::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b720` |
| **Signature** | `void Init(CClumpModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CClumpModelInfo` |
| **Class** | `CClumpModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x55b720` .. `0x55b747` |

## Function Metadata

**Comment:**

ClumpModelInfo.cpp:60
DWARF DIE: 7feb30
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Init(CClumpModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55b720
 * Qualified namespace: CClumpModelInfo
 * Class / struct (namespace): CClumpModelInfo
 * Signature: void Init(CClumpModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x320b20 | CBaseModelInfo
 * TYPE: CClumpModelInfo * | CClumpModelInfo
 */

/* ClumpModelInfo.cpp:60
   DWARF DIE: 7feb30
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Init(CClumpModelInfo * this) */

void __thiscall CClumpModelInfo::Init(CClumpModelInfo *this)

{
  CBaseModelInfo::Init(&this->super_CBaseModelInfo);
  this->m_animFileIndex = 0xffffffffffffffff;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55b730` | **CALL** | `` | `(ram, 0x320b20, 8), (unique, 0x10000011, 8)` | Direct function call |
| 1 | `0x55b730` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x55b738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xffffffffffffffff, 8)` | Store value to memory address |
| 3 | `0x55b738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55b744` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 45 | 46 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CClumpModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55b720 | — |
| stmt_0 | StmtNode | call | 0x55b730 | 0 |
| expr_1 | ExprNode | None (ram, 0x320b20, 8), (unique, 0x10000011, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55b730 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x55b738 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55b738 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_8 | StmtNode | return | 0x55b744 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55b730 | (ram, 0x320b20, 8)((unique, 0x10000011, 8)) |  | (ram, 0x320b20, 8), (unique, 0x10000011, 8) | inferred |
| 1 | 0x55b730 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x55b738 | *((unique, 0xc200, 8)) = (const, 0xffffffffffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xffffffffffffffff, 8) | exact |
| 3 | 0x55b738 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 4 | 0x55b744 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55b720\n0x55b744"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55b720 | 0x55b744 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55b720\n0x55b747"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55b720 | 0x55b747 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CClumpModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320b20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    Init_callee["Init"]
    Init -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CClumpModelInfo` | `0x3234e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CBaseModelInfo` | `0x320b20` | `0x55b730` | No | Yes | Init |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942b20` | — | — | DATA | No | Yes |
| `0x3234ec` | CClumpModelInfo::Init | CClumpModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x8755b0` | — | — | INDIRECTION | No | Yes |
| `0x8c3558` | — | — | DATA | No | Yes |
| `0x92f0e0` | — | — | DATA | No | Yes |
| `0x92f348` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CClumpModelInfo::Init | CClumpModelInfo | WRITE | Yes | Yes |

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
