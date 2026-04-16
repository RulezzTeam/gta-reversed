# Function: `CGangInfo`

> **Qualified Name:** `CGangInfo::CGangInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x694b14` |
| **Signature** | `void CGangInfo(CGangInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CGangInfo` |
| **Class** | `CGangInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x694b14` .. `0x694b27` |

## Function Metadata

**Comment:**

Gangs.cpp:58
DWARF DIE: d2ed69
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CGangInfo(CGangInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x694b14
 * Qualified namespace: CGangInfo
 * Class / struct (namespace): CGangInfo
 * Signature: void CGangInfo(CGangInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CGangInfo * | CGangInfo
 */

/* Gangs.cpp:58
   DWARF DIE: d2ed69
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CGangInfo(CGangInfo * this) */

void __thiscall CGangInfo::CGangInfo(CGangInfo *this)

{
  this->FirstWeapon = WEAPONTYPE_UNARMED;
  this->SecondWeapon = WEAPONTYPE_UNARMED;
  this->PedModelOverride = -1;
  this->ThirdWeapon = WEAPONTYPE_UNARMED;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x694b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x694b18` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x694b18` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x694b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x694b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0xff, 1)` | Store value to memory address |
| 5 | `0x694b1c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x694b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x694b20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x694b24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 19 | 22 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGangInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x694b14 | — |
| stmt_0 | StmtNode | store | 0x694b18 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x694b18 | 1 |
| expr_3 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x694b18 | 2 |
| expr_5 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x694b18 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | store | 0x694b1c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0xff, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x694b1c | 5 |
| expr_11 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x694b20 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x694b20 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_16 | StmtNode | return | 0x694b24 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x694b18 | *((unique, 0x10000018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 4) | exact |
| 1 | 0x694b18 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x694b18 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x694b18 | *((unique, 0x10000020, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 4) | exact |
| 4 | 0x694b1c | *((unique, 0x10000008, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0xff, 1) | exact |
| 5 | 0x694b1c | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x694b20 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 7 | 0x694b20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 8 | 0x694b24 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x694b14\n0x694b24"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x694b14 | 0x694b24 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x694b14\n0x694b27"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x694b14 | 0x694b27 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGangInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ca50` | — | — | INDIRECTION | No | Yes |
| `0x8e1e28` | — | — | DATA | No | Yes |

## Class Context: `CGangInfo`

```mermaid
classDiagram
    class CGangInfo {
        int8 PedModelOverride
        eWeaponType FirstWeapon
        eWeaponType SecondWeapon
        eWeaponType ThirdWeapon
        CGangInfo()
        ~CGangInfo()
    }
    note "No inheritance relations found"
```

