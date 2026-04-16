# Function: `~OALBase`

> **Qualified Name:** `OALBase::~OALBase`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43aa64` |
| **Signature** | `void ~OALBase(OALBase * this)` |
| **Return Type** | `void` |
| **Namespace** | `OALBase` |
| **Class** | `OALBase` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x43aa64` .. `0x43aa8b` |

## Function Metadata

**Comment:**

OALManagement.h:55
DWARF DIE: 265200
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~OALBase(OALBase * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43aa64
 * Qualified namespace: OALBase
 * Class / struct (namespace): OALBase
 * Signature: void ~OALBase(OALBase * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: OALBase * | OALBase
 */

/* OALManagement.h:55
   DWARF DIE: 265200
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~OALBase(OALBase * this) */

void __thiscall OALBase::~OALBase(OALBase *this)

{
  this->_vptr_OALBase = (_func_int **)&PTR__OALBase_00924e90;
  livingCount = livingCount - 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43aa70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000000c, 8), (unique, 0x10000014, 8)` | Store value to memory address |
| 1 | `0x43aa70` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x43aa70` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(const, 0x0, 8), (const, 0x924e90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x43aa70` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x43aa70` | **CAST** | `(unique, 0x10000014, 8)` | `(unique, 0x10000004, 8)` | Type cast without changing bit representation |
| 5 | `0x43aa80` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be388, 4), (const, 0x1, 4)` | Integer subtraction |
| 6 | `0x43aa84` | **COPY** | `(ram, 0x9be388, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 7 | `0x43aa88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x43aa88` | **COPY** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 32 | 32 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | OALBase * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43aa64 | — |
| stmt_0 | StmtNode | store | 0x43aa70 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000000c, 8), (unique, 0x10000014, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43aa70 | 1 |
| expr_3 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0xb, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x43aa70 | 2 |
| expr_5 | ExprNode | (unique, 0x10000004, 8) (const, 0x0, 8), (const, 0x924e90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43aa70 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43aa70 | 4 |
| expr_9 | ExprNode | (unique, 0x10000014, 8) (unique, 0x10000004, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43aa80 | 5 |
| expr_11 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be388, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x43aa84 | 6 |
| expr_13 | ExprNode | (ram, 0x9be388, 4) (unique, 0x78c00, 4) | — | — |
| stmt_14 | StmtNode | return | 0x43aa88 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x43aa88 | 8 |
| expr_17 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43aa70 | *((unique, 0x1000000c, 8)) = (unique, 0x10000014, 8) |  | (const, 0x1b1, 4), (unique, 0x1000000c, 8), (unique, 0x10000014, 8) | exact |
| 1 | 0x43aa70 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0xb, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0xb, 4) | inferred |
| 2 | 0x43aa70 | (unique, 0x10000004, 8) = ptrsub((const, 0x0, 8), (const, 0x924e90, 8)) | (unique, 0x10000004, 8) | (const, 0x0, 8), (const, 0x924e90, 8) | inferred |
| 3 | 0x43aa70 | (unique, 0x1000000c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x43aa70 | (unique, 0x10000014, 8) = cast((unique, 0x10000004, 8)) | (unique, 0x10000014, 8) | (unique, 0x10000004, 8) | inferred |
| 5 | 0x43aa80 | (unique, 0x78c00, 4) = (ram, 0x9be388, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be388, 4), (const, 0x1, 4) | exact |
| 6 | 0x43aa84 | (ram, 0x9be388, 4) = copy((unique, 0x78c00, 4)) | (ram, 0x9be388, 4) | (unique, 0x78c00, 4) | inferred |
| 7 | 0x43aa88 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x43aa88 | (ram, 0x9be388, 4) = copy((ram, 0x9be388, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43aa64\n0x43aa88"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43aa64 | 0x43aa88 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43aa64\n0x43aa8b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43aa64 | 0x43aa8b | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | OALBase * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000000c, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e070` | — | — | INDIRECTION | No | Yes |
| `0x8a53c0` | — | — | DATA | No | Yes |
| `0x924e90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | OALBase::~OALBase | OALBase | DATA | Yes | Yes |

## Class Context: `OALBase`

```mermaid
classDiagram
    class OALBase {
        _func_int * * _vptr$OALBase
        uint refCount
        Release()
        Release()
        virtual ~OALBase()
        virtual ~OALBase()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924e80`
