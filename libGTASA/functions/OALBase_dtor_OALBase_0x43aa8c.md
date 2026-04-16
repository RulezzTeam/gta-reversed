# Function: `~OALBase`

> **Qualified Name:** `OALBase::~OALBase`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43aa8c` |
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
| **Body Range** | `0x43aa8c` .. `0x43aab3` |

## Function Metadata

**Comment:**

OALManagement.h:55
DWARF DIE: 26521f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~OALBase(OALBase * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43aa8c
 * Qualified namespace: OALBase
 * Class / struct (namespace): OALBase
 * Signature: void ~OALBase(OALBase * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: OALBase * | OALBase
 */

/* OALManagement.h:55
   DWARF DIE: 26521f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~OALBase(OALBase * this) */

void __thiscall OALBase::~OALBase(OALBase *this)

{
                    /* Begin: inline void ~OALBase(OALBase * this) */
  this->_vptr_OALBase = (_func_int **)&PTR__OALBase_00924e90;
  livingCount = livingCount - 1;
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43aa98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000015, 8), (unique, 0x1000001d, 8)` | Store value to memory address |
| 1 | `0x43aa98` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x43aa98` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(const, 0x0, 8), (const, 0x924e90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x43aa98` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x43aa98` | **CAST** | `(unique, 0x1000001d, 8)` | `(unique, 0x1000000d, 8)` | Type cast without changing bit representation |
| 5 | `0x43aaa8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be388, 4), (const, 0x1, 4)` | Integer subtraction |
| 6 | `0x43aab0` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x43aab0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x43aab0` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(unique, 0x78c00, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x43aab0` | **COPY** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 22 | 42 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | OALBase * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43aa8c | — |
| stmt_0 | StmtNode | store | 0x43aa98 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000015, 8), (unique, 0x1000001d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43aa98 | 1 |
| expr_3 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0xb, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x43aa98 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000d, 8) (const, 0x0, 8), (const, 0x924e90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43aa98 | 3 |
| expr_7 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43aa98 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001d, 8) (unique, 0x1000000d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43aaa8 | 5 |
| expr_11 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be388, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | call | 0x43aab0 | 6 |
| expr_13 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | return | 0x43aab0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x43aab0 | 8 |
| expr_17 | ExprNode | (ram, 0x9be388, 4) (unique, 0x78c00, 4), (const, 0x16, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x43aab0 | 9 |
| expr_19 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43aa98 | *((unique, 0x10000015, 8)) = (unique, 0x1000001d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000015, 8), (unique, 0x1000001d, 8) | exact |
| 1 | 0x43aa98 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0xb, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0xb, 4) | inferred |
| 2 | 0x43aa98 | (unique, 0x1000000d, 8) = ptrsub((const, 0x0, 8), (const, 0x924e90, 8)) | (unique, 0x1000000d, 8) | (const, 0x0, 8), (const, 0x924e90, 8) | inferred |
| 3 | 0x43aa98 | (unique, 0x10000015, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x43aa98 | (unique, 0x1000001d, 8) = cast((unique, 0x1000000d, 8)) | (unique, 0x1000001d, 8) | (unique, 0x1000000d, 8) | inferred |
| 5 | 0x43aaa8 | (unique, 0x78c00, 4) = (ram, 0x9be388, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be388, 4), (const, 0x1, 4) | exact |
| 6 | 0x43aab0 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x43aab0 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x43aab0 | (ram, 0x9be388, 4) = indirect((unique, 0x78c00, 4), (const, 0x16, 4)) | (ram, 0x9be388, 4) | (unique, 0x78c00, 4), (const, 0x16, 4) | inferred |
| 9 | 0x43aab0 | (ram, 0x9be388, 4) = copy((ram, 0x9be388, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43aa8c\n0x43aab0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43aa8c | 0x43aab0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43aa8c\n0x43aab3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43aa8c | 0x43aab3 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | OALBase * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000015, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _OALBase["~OALBase"]
    operator_delete_callee["operator.delete"]
    _OALBase -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x43aab0` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e078` | — | — | INDIRECTION | No | Yes |
| `0x8a53d8` | — | — | DATA | No | Yes |
| `0x924e98` | — | — | DATA | No | Yes |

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
