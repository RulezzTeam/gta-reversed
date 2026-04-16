# Function: `~RQTexture`

> **Qualified Name:** `RQTexture::~RQTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36b2c4` |
| **Signature** | `void ~RQTexture(RQTexture * this)` |
| **Return Type** | `void` |
| **Namespace** | `RQTexture` |
| **Class** | `RQTexture` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x36b2c4` .. `0x36b2c7` |

## Function Metadata

**Comment:**

RQTexture.h:78
DWARF DIE: c5c03
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~RQTexture(RQTexture * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36b2c4
 * Qualified namespace: RQTexture
 * Class / struct (namespace): RQTexture
 * Signature: void ~RQTexture(RQTexture * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x54, 4) | (global)
 * CALLEE: ? @ (register, 0x0, 8) | (global)
 * TYPE: RQTexture * | RQTexture
 * TYPE: undefined * | undefined
 */

/* RQTexture.h:78
   DWARF DIE: c5c03
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~RQTexture(RQTexture * this) */

void __thiscall RQTexture::~RQTexture(RQTexture *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x36b2c8);
  (*pcVar1)();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36b2c4` | **CALLOTHER** | `(unique, 0x10000009, 8)` | `(const, 0x54, 4), (const, 0x1, 2), (const, 0x36b2c8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x36b2c4` | **CALLIND** | `` | `(register, 0x0, 8)` | Indirect (virtual/computed) function call |
| 2 | `0x36b2c4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 3 | `0x36b2c4` | **CAST** | `(register, 0x0, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pcVar1 | (register, 0x0, 8) | ? | — | 1 | 7 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | RQTexture * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36b2c4 | — |
| stmt_0 | StmtNode | call | 0x36b2c4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000009, 8) (const, 0x54, 4), (const, 0x1, 2), (const, 0x36b2c8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x36b2c4 | 1 |
| expr_3 | ExprNode | None (register, 0x0, 8) | — | — |
| stmt_4 | StmtNode | return | 0x36b2c4 | 2 |
| expr_5 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x36b2c4 | 3 |
| expr_7 | ExprNode | (register, 0x0, 8) (unique, 0x10000009, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36b2c4 | (unique, 0x10000009, 8) = (const, 0x54, 4)((const, 0x1, 2), (const, 0x36b2c8, 8)) | (unique, 0x10000009, 8) | (const, 0x54, 4), (const, 0x1, 2), (const, 0x36b2c8, 8) | inferred |
| 1 | 0x36b2c4 | (register, 0x0, 8)() |  | (register, 0x0, 8) | inferred |
| 2 | 0x36b2c4 | return  |  | (const, 0x1, 4) | inferred |
| 3 | 0x36b2c4 | (register, 0x0, 8) = cast((unique, 0x10000009, 8)) | (register, 0x0, 8) | (unique, 0x10000009, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36b2c4\n0x36b2c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36b2c4 | 0x36b2c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36b2c4\n0x36b2c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36b2c4 | 0x36b2c7 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | RQTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x54, 4) |
| call_arg | callee: (register, 0x0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _RQTexture["~RQTexture"]
    None_callee[""]
    _RQTexture -->|"call"| None_callee
    None_callee[""]
    _RQTexture --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x54, 4)` | `—` | `(const, 0x54, 4)` | `0x36b2c4` | No | No |  |
| `(register, 0x0, 8)` | `—` | `(register, 0x0, 8)` | `0x36b2c4` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8686f0` | — | — | INDIRECTION | No | Yes |
| `0x88e660` | — | — | DATA | No | Yes |
| `0x922228` | — | — | DATA | No | Yes |

## Class Context: `RQTexture`

```mermaid
classDiagram
    class RQTexture {
        _func_int * * _vptr$RQTexture
        uint width
        uint height
        bool hasMips
        RQTextureFormat format
        Create()
        Delete()
        GetTextureSize()
        GetNumComponents()
        ConvertToRaw32()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922210`
