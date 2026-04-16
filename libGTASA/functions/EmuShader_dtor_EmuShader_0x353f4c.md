# Function: `~EmuShader`

> **Qualified Name:** `EmuShader::~EmuShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x353f4c` |
| **Signature** | `void ~EmuShader(EmuShader * this)` |
| **Return Type** | `void` |
| **Namespace** | `EmuShader` |
| **Class** | `EmuShader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x353f4c` .. `0x353f53` |

## Function Metadata

**Comment:**

ImplShader.cpp:328
DWARF DIE: 61667
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~EmuShader(EmuShader * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x353f4c
 * Qualified namespace: EmuShader
 * Class / struct (namespace): EmuShader
 * Signature: void ~EmuShader(EmuShader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RQDeleteShader @ 0x32e080 | (global)
 * TYPE: EmuShader * | EmuShader
 */

/* ImplShader.cpp:328
   DWARF DIE: 61667
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~EmuShader(EmuShader * this) */

void __thiscall EmuShader::~EmuShader(EmuShader *this)

{
  RQDeleteShader(this->shader);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x353f4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 1 | `0x353f4c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x353f50` | **CALL** | `` | `(ram, 0x32e080, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x353f50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | EmuShader * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x353f4c | — |
| stmt_0 | StmtNode | load | 0x353f4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x353f4c | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x353f50 | 2 |
| expr_5 | ExprNode | None (ram, 0x32e080, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x353f50 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x353f4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 1 | 0x353f4c | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x353f50 | (ram, 0x32e080, 8)((register, 0x4000, 8)) |  | (ram, 0x32e080, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x353f50 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x353f4c\n0x353f50"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x353f4c | 0x353f50 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x353f4c\n0x353f53"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x353f4c | 0x353f53 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | EmuShader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e080, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _EmuShader["~EmuShader"]
    _EmuShader_caller["~EmuShader"]
    _EmuShader_caller --> _EmuShader
    RQDeleteShader_callee["RQDeleteShader"]
    _EmuShader -->|"call"| RQDeleteShader_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~EmuShader` | `EmuShader` | `0x3273e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RQDeleteShader` | `—` | `0x32e080` | `0x353f50` | No | Yes | RQDeleteShader |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944aa0` | — | — | DATA | No | Yes |
| `0x3273ec` | EmuShader::~EmuShader | EmuShader | COMPUTED_CALL | Yes | Yes |
| `0x867960` | — | — | INDIRECTION | No | Yes |
| `0x88b148` | — | — | DATA | No | Yes |

## Class Context: `EmuShader`

```mermaid
classDiagram
    class EmuShader {
        RQShader * shader
        bool ownsShader
        uint programFlags
        uint pCodeHash
        uint vCodeHash
        EmuShader()
        RecompileShaders()
        ~EmuShader()
        AssignShader()
        AssignShader()
    }
    note "No inheritance relations found"
```

