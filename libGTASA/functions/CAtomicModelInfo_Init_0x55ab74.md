# Function: `Init`

> **Qualified Name:** `CAtomicModelInfo::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55ab74` |
| **Signature** | `void Init(CAtomicModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAtomicModelInfo` |
| **Class** | `CAtomicModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x55ab74` .. `0x55ab77` |

## Function Metadata

**Comment:**

AtomicModelInfo.cpp:156
DWARF DIE: 7f3ac9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Init(CAtomicModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55ab74
 * Qualified namespace: CAtomicModelInfo
 * Class / struct (namespace): CAtomicModelInfo
 * Signature: void Init(CAtomicModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x55b3d8 | CBaseModelInfo
 * TYPE: CAtomicModelInfo * | CAtomicModelInfo
 */

/* AtomicModelInfo.cpp:156
   DWARF DIE: 7f3ac9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Init(CAtomicModelInfo * this) */

void __thiscall CAtomicModelInfo::Init(CAtomicModelInfo *this)

{
  CBaseModelInfo::Init(&this->super_CBaseModelInfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320b2c` | **CALL** | `` | `(ram, 0x55b3d8, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x320b2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x320b2c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | CAtomicModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320b20 | — |
| stmt_0 | StmtNode | call | 0x320b2c | 0 |
| expr_1 | ExprNode | None (ram, 0x55b3d8, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320b2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x320b2c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320b2c | (ram, 0x55b3d8, 8)((unique, 0x10000009, 8)) |  | (ram, 0x55b3d8, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x320b2c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x320b2c | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320b20\n0x55ab74"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320b20 | 0x55ab74 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55ab74\n0x55ab77"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55ab74 | 0x55ab77 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAtomicModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55b3d8, 8) |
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
| `Init` | `CAtomicModelInfo` | `0x32fe70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CBaseModelInfo` | `0x55b3d8` | `0x320b2c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948fe8` | — | — | DATA | No | Yes |
| `0x32fe7c` | CAtomicModelInfo::Init | CAtomicModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875460` | — | — | INDIRECTION | No | Yes |
| `0x8c30d8` | — | — | DATA | No | Yes |
| `0x92f218` | — | — | DATA | No | Yes |
| `0x92ef20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x320b20` | CBaseModelInfo::Init | CAtomicModelInfo::Init | CAtomicModelInfo | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CAtomicModelInfo`

```mermaid
classDiagram
    class CAtomicModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        SetupVehicleUpgradeFlags()
        Init()
        virtual SetAtomic()
        virtual Init()
        virtual DeleteRwObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92eed8`
