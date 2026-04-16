# Function: `~TextureDatabaseRuntime`

> **Qualified Name:** `TextureDatabaseRuntime::~TextureDatabaseRuntime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3876f8` |
| **Signature** | `void ~TextureDatabaseRuntime(TextureDatabaseRuntime * this)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x3876f8` .. `0x38771b` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:1381
DWARF DIE: 157276
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~TextureDatabaseRuntime(TextureDatabaseRuntime * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3876f8
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: void ~TextureDatabaseRuntime(TextureDatabaseRuntime * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~TextureDatabaseRuntime @ 0x38753c | TextureDatabaseRuntime
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 */

/* batexdb_runtime.cpp:1381
   DWARF DIE: 157276
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~TextureDatabaseRuntime(TextureDatabaseRuntime * this) */

void __thiscall TextureDatabaseRuntime::~TextureDatabaseRuntime(TextureDatabaseRuntime *this)

{
  ~TextureDatabaseRuntime(this);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x387708` | **CALL** | `` | `(ram, 0x38753c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x387718` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x387718` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 18 | 29 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | TextureDatabaseRuntime * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3876f8 | — |
| stmt_0 | StmtNode | call | 0x387708 | 0 |
| expr_1 | ExprNode | None (ram, 0x38753c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x387718 | 1 |
| expr_3 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x387718 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x387708 | (ram, 0x38753c, 8)((register, 0x4000, 8)) |  | (ram, 0x38753c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x387718 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x387718 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3876f8\n0x387718"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3876f8 | 0x387718 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3876f8\n0x38771b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3876f8 | 0x38771b | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | TextureDatabaseRuntime * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38753c, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _TextureDatabaseRuntime["~TextureDatabaseRuntime"]
    _TextureDatabaseRuntime_callee["~TextureDatabaseRuntime"]
    _TextureDatabaseRuntime -->|"call"| _TextureDatabaseRuntime_callee
    operator_delete_callee["operator.delete"]
    _TextureDatabaseRuntime -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~TextureDatabaseRuntime` | `TextureDatabaseRuntime` | `0x38753c` | `0x387708` | No | No |  |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x387718` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869928` | — | — | INDIRECTION | No | Yes |
| `0x892e08` | — | — | DATA | No | Yes |
| `0x922290` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | TextureDatabaseRuntime::~TextureDatabaseRuntime | TextureDatabaseRuntime | WRITE | Yes | Yes |

## Class Context: `TextureDatabaseRuntime`

```mermaid
classDiagram
    class TextureDatabaseRuntime {
        TextureDatabase super_TextureDatabase
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Unregister()
        GetDatabase()
        Register()
        RenderingTextureEntry()
        Load()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922278`
