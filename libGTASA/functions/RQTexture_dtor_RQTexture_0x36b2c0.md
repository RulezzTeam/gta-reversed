# Function: `~RQTexture`

> **Qualified Name:** `RQTexture::~RQTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36b2c0` |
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
| **Body Range** | `0x36b2c0` .. `0x36b2c3` |

## Function Metadata

**Comment:**

RQTexture.h:78
DWARF DIE: c5bdc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~RQTexture(RQTexture * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36b2c0
 * Qualified namespace: RQTexture
 * Class / struct (namespace): RQTexture
 * Signature: void ~RQTexture(RQTexture * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RQTexture * | RQTexture
 */

/* RQTexture.h:78
   DWARF DIE: c5bdc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~RQTexture(RQTexture * this) */

void __thiscall RQTexture::~RQTexture(RQTexture *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36b2c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | RQTexture * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36b2c0 | — |
| stmt_0 | StmtNode | return | 0x36b2c0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36b2c0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36b2c0\n0x36b2c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36b2c0 | 0x36b2c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36b2c0\n0x36b2c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36b2c0 | 0x36b2c3 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | RQTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8686e8` | — | — | INDIRECTION | No | Yes |
| `0x88e648` | — | — | DATA | No | Yes |
| `0x36a2c0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x922220` | — | — | DATA | No | Yes |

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
