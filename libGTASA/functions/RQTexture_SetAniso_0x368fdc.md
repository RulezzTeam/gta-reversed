# Function: `SetAniso`

> **Qualified Name:** `RQTexture::SetAniso`

| Property | Value |
| -------- | ----- |
| **Address** | `0x368fdc` |
| **Signature** | `void SetAniso(RQTexture * this, RQAnisoMode withAniso)` |
| **Return Type** | `void` |
| **Namespace** | `RQTexture` |
| **Class** | `RQTexture` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x368fdc` .. `0x369003` |

## Function Metadata

**Comment:**

RQTexture.cpp:16
DWARF DIE: c4cce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetAniso(RQTexture * this, RQAnisoMode withAniso)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x368fdc
 * Qualified namespace: RQTexture
 * Class / struct (namespace): RQTexture
 * Signature: void SetAniso(RQTexture * this, RQAnisoMode withAniso)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: e843419@0046_00000460_24 @ 0x36a2c4 | (global)
 * TYPE: RQAnisoMode | RQAnisoMode
 * TYPE: RQTexture * | RQTexture
 */

/* RQTexture.cpp:16
   DWARF DIE: c4cce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetAniso(RQTexture * this, RQAnisoMode withAniso) */

void __thiscall RQTexture::SetAniso(RQTexture *this,RQAnisoMode withAniso)

{
  if (this->anisoMode != withAniso) {
    this->anisoMode = withAniso;
                    /* Begin: inline bool RQHasCap(RQCapability cap) */
    e843419_0046_00000460_24(this,withAniso);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x368fe8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x368fe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x368fec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 3 | `0x368ff0` | **CBRANCH** | `` | `(ram, 0x3690d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x368ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 5 | `0x368ff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x369000` | **CALL** | `` | `(ram, 0x36a2c4, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 7 | `0x369000` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x3690e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| withAniso | (register, 0x4008, 4) | ? | — | 23 | 34 | 11 |
| this | (register, 0x4000, 8) | ? | — | 34 | 79 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| withAniso | RQAnisoMode | 1 |
| this | RQTexture * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x368fdc | — |
| block_1 | BlockNode | B1 | 0x3690d8 | — |
| block_2 | BlockNode | B2 | 0x368ff4 | — |
| stmt_0 | StmtNode | load | 0x368fe8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x368fe8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x368fec | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x368ff0 | 3 |
| expr_7 | ExprNode | None (ram, 0x3690d8, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | store | 0x368ff4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x368ff4 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_12 | StmtNode | call | 0x369000 | 6 |
| expr_13 | ExprNode | None (ram, 0x36a2c4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | return | 0x369000 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | return | 0x3690e0 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x368fe8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x368fe8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x368fec | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 3 | 0x368ff0 | if ((register, 0x108, 1)) goto (ram, 0x3690d8, 1) |  | (ram, 0x3690d8, 1), (register, 0x108, 1) | inferred |
| 4 | 0x368ff4 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 5 | 0x368ff4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 6 | 0x369000 | (ram, 0x36a2c4, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x36a2c4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 7 | 0x369000 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x3690e0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x368fdc\n0x368ff0"]
    BB1["Block 1\n0x3690d8\n0x3690e0"]
    BB2["Block 2\n0x368ff4\n0x369000"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x368fdc | 0x368ff0 | 0 | 2 |
| 1 | 0x3690d8 | 0x3690e0 | 1 | 0 |
| 2 | 0x368ff4 | 0x369000 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 2 | **Edges:** 1

```mermaid
flowchart TD
    BB0["Block 0\n0x368fdc\n0x368ff3"]
    BB1["Block 1\n0x368ff4\n0x369003"]
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x368fdc | 0x368ff3 | 6 |
| 1 | 0x368ff4 | 0x369003 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | withAniso | RQAnisoMode |
| parameter | this | RQTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x36a2c4, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAniso["SetAniso"]
    e843419_0046_00000460_24_callee["e843419@0046_00000460_24"]
    SetAniso -->|"call"| e843419_0046_00000460_24_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `e843419@0046_00000460_24` | `—` | `0x36a2c4` | `0x369000` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868688` | — | — | INDIRECTION | No | Yes |
| `0x88e4f0` | — | — | DATA | No | Yes |
| `0x9221e8` | — | — | DATA | No | Yes |
| `0x922230` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RQTexture::SetAniso | RQTexture | WRITE | Yes | Yes |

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
