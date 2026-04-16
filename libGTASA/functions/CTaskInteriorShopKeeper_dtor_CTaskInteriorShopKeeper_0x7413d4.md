# Function: `~CTaskInteriorShopKeeper`

> **Qualified Name:** `CTaskInteriorShopKeeper::~CTaskInteriorShopKeeper`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7413d4` |
| **Signature** | `void ~CTaskInteriorShopKeeper(CTaskInteriorShopKeeper * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskInteriorShopKeeper` |
| **Class** | `CTaskInteriorShopKeeper` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x7413d4` .. `0x7413f3` |

## Function Metadata

**Comment:**

TaskInterior.cpp:507
DWARF DIE: fe0a44
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CTaskInteriorShopKeeper(CTaskInteriorShopKeeper * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7413d4
 * Qualified namespace: CTaskInteriorShopKeeper
 * Class / struct (namespace): CTaskInteriorShopKeeper
 * Signature: void ~CTaskInteriorShopKeeper(CTaskInteriorShopKeeper * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CTaskInteriorShopKeeper * | CTaskInteriorShopKeeper
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:507
   DWARF DIE: fe0a44
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CTaskInteriorShopKeeper(CTaskInteriorShopKeeper * this) */

void __thiscall CTaskInteriorShopKeeper::~CTaskInteriorShopKeeper(CTaskInteriorShopKeeper *this)

{
  InteriorInfo_t *pIVar1;
  
  pIVar1 = this->m_pInteriorInfo;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskInteriorShopKeeper_00939e40;
  if (pIVar1 != (InteriorInfo_t *)0x0) {
    pIVar1->beingUsed = '\0';
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7413d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7413d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7413e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x1000003a, 8)` | Store value to memory address |
| 3 | `0x7413e4` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x939e40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7413e4` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7413e4` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7413e4` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7413e4` | **CAST** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 8 | `0x7413e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x7413e8` | **CBRANCH** | `` | `(ram, 0x7413f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7413ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x7413ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7413f0` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000042, 8)` | Direct function call |
| 13 | `0x7413f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x7413f0` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 37 | 43 | 6 |
| pIVar1 | (register, 0x4040, 8) | ? | — | 2 | 39 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskInteriorShopKeeper * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7413d4 | — |
| block_1 | BlockNode | B1 | 0x7413ec | — |
| block_2 | BlockNode | B2 | 0x7413f0 | — |
| stmt_0 | StmtNode | load | 0x7413d8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7413d8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | store | 0x7413e4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7413e4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x939e40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7413e4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7413e4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7413e4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7413e4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7413e8 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7413e8 | 9 |
| expr_19 | ExprNode | None (ram, 0x7413f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | store | 0x7413ec | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7413ec | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | call | 0x7413f0 | 12 |
| expr_25 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000042, 8) | — | — |
| stmt_26 | StmtNode | return | 0x7413f0 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7413f0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7413d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7413d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x7413e4 | *((unique, 0x10000032, 8)) = (unique, 0x1000003a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x1000003a, 8) | exact |
| 3 | 0x7413e4 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x939e40, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x939e40, 8) | inferred |
| 4 | 0x7413e4 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7413e4 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7413e4 | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7413e4 | (unique, 0x1000003a, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000000a, 8) | inferred |
| 8 | 0x7413e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7413e8 | if ((unique, 0x31600, 1)) goto (ram, 0x7413f0, 1) |  | (ram, 0x7413f0, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x7413ec | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 11 | 0x7413ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 12 | 0x7413f0 | (ram, 0x31e360, 8)((unique, 0x10000042, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000042, 8) | inferred |
| 13 | 0x7413f0 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x7413f0 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7413d4\n0x7413e8"]
    BB1["Block 1\n0x7413ec\n0x7413ec"]
    BB2["Block 2\n0x7413f0\n0x7413f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7413d4 | 0x7413e8 | 0 | 2 |
| 1 | 0x7413ec | 0x7413ec | 1 | 1 |
| 2 | 0x7413f0 | 0x7413f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7413d4\n0x7413eb"]
    BB1["Block 1\n0x7413ec\n0x7413ef"]
    BB2["Block 2\n0x7413f0\n0x7413f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7413d4 | 0x7413eb | 6 |
| 1 | 0x7413ec | 0x7413ef | 1 |
| 2 | 0x7413f0 | 0x7413f3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorShopKeeper * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000032, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskInteriorShopKeeper["~CTaskInteriorShopKeeper"]
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskInteriorShopKeeper -->|"call"| _CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x7413f0` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883198` | — | — | INDIRECTION | No | Yes |
| `0x8fc510` | — | — | DATA | No | Yes |
| `0x939e40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CTaskInteriorShopKeeper::~CTaskInteriorShopKeeper | CTaskInteriorShopKeeper | DATA | Yes | Yes |

## Class Context: `CTaskInteriorShopKeeper`

```mermaid
classDiagram
    class CTaskInteriorShopKeeper {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskInteriorShopKeeper()
        CTaskInteriorShopKeeper()
        virtual ~CTaskInteriorShopKeeper()
        virtual ~CTaskInteriorShopKeeper()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939e30`
