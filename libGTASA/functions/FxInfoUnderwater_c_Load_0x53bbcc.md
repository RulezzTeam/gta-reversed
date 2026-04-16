# Function: `Load`

> **Qualified Name:** `FxInfoUnderwater_c::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53bbcc` |
| **Signature** | `void Load(FxInfoUnderwater_c * this, u_native fileId, int32 version)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoUnderwater_c` |
| **Class** | `FxInfoUnderwater_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x53bbcc` .. `0x53bbd3` |

## Function Metadata

**Comment:**

fxInfo.cpp:1611
DWARF DIE: 77718f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Load(FxInfoUnderwater_c * this, u_native fileId, int32 version)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53bbcc
 * Qualified namespace: FxInfoUnderwater_c
 * Class / struct (namespace): FxInfoUnderwater_c
 * Signature: void Load(FxInfoUnderwater_c * this, u_native fileId, int32 version)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Load @ 0x32f7a0 | FxInterpInfoU255_c
 * TYPE: FxInfoUnderwater_c * | FxInfoUnderwater_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* fxInfo.cpp:1611
   DWARF DIE: 77718f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Load(FxInfoUnderwater_c * this, u_native fileId, int32 version) */

void __thiscall FxInfoUnderwater_c::Load(FxInfoUnderwater_c *this,u_native fileId,int32 version)

{
  FxInterpInfoU255_c::Load(&this->m_interpInfo,fileId);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53bbcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53bbd0` | **CALL** | `` | `(ram, 0x32f7a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2 | `0x53bbd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 20 | 20 | 0 |
| version | (register, 0x4010, 4) | ? | — | — | — | — |
| fileId | (register, 0x4008, 8) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInfoUnderwater_c * | 1 |
| version | typedef int32 sdword | 1 |
| fileId | typedef u_native ulong | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53bbcc | — |
| stmt_0 | StmtNode | assignment | 0x53bbcc | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | call | 0x53bbd0 | 1 |
| expr_3 | ExprNode | None (ram, 0x32f7a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | return | 0x53bbd0 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53bbcc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 1 | 0x53bbd0 | (ram, 0x32f7a0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32f7a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 2 | 0x53bbd0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53bbcc\n0x53bbd0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53bbcc | 0x53bbd0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53bbcc\n0x53bbd3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53bbcc | 0x53bbd3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInfoUnderwater_c * |
| parameter | version | typedef int32 sdword |
| parameter | fileId | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f7a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_callee["Load"]
    Load -->|"call"| Load_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Load` | `FxInterpInfoU255_c` | `0x32f7a0` | `0x53bbd0` | No | Yes | Load |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873828` | — | — | INDIRECTION | No | Yes |
| `0x8bc978` | — | — | DATA | No | Yes |
| `0x92c7a8` | — | — | DATA | No | Yes |

## Class Context: `FxInfoUnderwater_c`

```mermaid
classDiagram
    class FxInfoUnderwater_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfoU255_c m_interpInfo
        FxInfoUnderwater_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoUnderwater_c()
        virtual ~FxInfoUnderwater_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c788`
