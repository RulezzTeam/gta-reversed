# Function: `CTaskInteriorBeInShop`

> **Qualified Name:** `CTaskInteriorBeInShop::CTaskInteriorBeInShop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7410c0` |
| **Signature** | `void CTaskInteriorBeInShop(CTaskInteriorBeInShop * this, InteriorGroup_c * pInteriorGroup)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskInteriorBeInShop` |
| **Class** | `CTaskInteriorBeInShop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x7410c0` .. `0x741137` |

## Function Metadata

**Comment:**

TaskInterior.cpp:392
DWARF DIE: fdd391
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskInteriorBeInShop(CTaskInteriorBeInShop * this, InteriorGroup_c * pInteriorGroup)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7410c0
 * Qualified namespace: CTaskInteriorBeInShop
 * Class / struct (namespace): CTaskInteriorBeInShop
 * Signature: void CTaskInteriorBeInShop(CTaskInteriorBeInShop * this, InteriorGroup_c * pInteriorGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskComplexWander @ 0x32d3a0 | CTaskComplexWander
 * TYPE: CTaskInteriorBeInShop * | CTaskInteriorBeInShop
 * TYPE: uint | uint
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:392
   DWARF DIE: fdd391
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskInteriorBeInShop(CTaskInteriorBeInShop * this,
   InteriorGroup_c * pInteriorGroup) */

void __thiscall
CTaskInteriorBeInShop::CTaskInteriorBeInShop
          (CTaskInteriorBeInShop *this,InteriorGroup_c *pInteriorGroup)

{
  uint uVar1;
  
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar1 = rand();
  CTaskComplexWander::CTaskComplexWander
            (&this->super_CTaskComplexWander,4,
             (UINT8)(int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 8.0),true,0.2);
  this->m_pInteriorGroup = pInteriorGroup;
  this->m_currInteriorInfo = (InteriorInfo_t *)0x0;
  this->m_scanForStuff = '\x01';
  (this->super_CTaskComplexWander).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskInteriorBeInShop_00939da8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7410d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1 | `0x7410e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2 | `0x7410e8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 3 | `0x7410f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 4 | `0x7410f4` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 5 | `0x7410f4` | **TRUNC** | `(register, 0x4010, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 6 | `0x74110c` | **CALL** | `` | `(ram, 0x32d3a0, 8), (unique, 0x10000052, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 7 | `0x74110c` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x74110c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x741118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8)` | Store value to memory address |
| 10 | `0x741118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x741118` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x741118` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x74111c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 14 | `0x74111c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x741124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8), (unique, 0x1000005a, 8)` | Store value to memory address |
| 16 | `0x741124` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x939da8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x741124` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x741124` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x741124` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x741124` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x741124` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 22 | `0x741134` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 175 | 182 | 7 |
| uVar1 | (register, 0x4000, 4) | ? | — | 25 | 33 | 8 |
| pInteriorGroup | (register, 0x4008, 8) | ? | — | 69 | 69 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskInteriorBeInShop * | 1 |
| pInteriorGroup | InteriorGroup_c * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7410c0 | — |
| stmt_0 | StmtNode | call | 0x7410d8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7410e4 | 1 |
| expr_3 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7410e8 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7410f0 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7410f4 | 4 |
| expr_9 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7410f4 | 5 |
| expr_11 | ExprNode | (register, 0x4010, 4) (unique, 0x170900, 4) | — | — |
| stmt_12 | StmtNode | call | 0x74110c | 6 |
| expr_13 | ExprNode | None (ram, 0x32d3a0, 8), (unique, 0x10000052, 8), (const, 0x4, 4), (register,... | — | — |
| stmt_14 | StmtNode | assignment | 0x74110c | 7 |
| expr_15 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x74110c | 8 |
| expr_17 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | store | 0x741118 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | store | 0x741118 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x741118 | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x741118 | 12 |
| expr_25 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_26 | StmtNode | store | 0x74111c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x74111c | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_30 | StmtNode | store | 0x741124 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004a, 8), (unique, 0x1000005a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x741124 | 16 |
| expr_33 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x939da8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x741124 | 17 |
| expr_35 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x741124 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x741124 | 19 |
| expr_39 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x741124 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x741124 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_44 | StmtNode | return | 0x741134 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7410d8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 1 | 0x7410e4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 2 | 0x7410e8 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 3 | 0x7410f0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 4 | 0x7410f4 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 5 | 0x7410f4 | (register, 0x4010, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4010, 4) | (unique, 0x170900, 4) | inferred |
| 6 | 0x74110c | (ram, 0x32d3a0, 8)((unique, 0x10000052, 8), (const, 0x4, 4), (register, 0x4010, 1), (const, 0x1, 1), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32d3a0, 8), (unique, 0x10000052, 8), (const, 0x4, 4), (regi... | inferred |
| 7 | 0x74110c | (register, 0x4010, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 8 | 0x74110c | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 9 | 0x741118 | *((unique, 0xef00, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8) | exact |
| 10 | 0x741118 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 11 | 0x741118 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 12 | 0x741118 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 13 | 0x74111c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 14 | 0x74111c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 15 | 0x741124 | *((unique, 0x1000004a, 8)) = (unique, 0x1000005a, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004a, 8), (unique, 0x1000005a, 8) | exact |
| 16 | 0x741124 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x939da8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x939da8, 8) | inferred |
| 17 | 0x741124 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x741124 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 19 | 0x741124 | (unique, 0x10000042, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 20 | 0x741124 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 21 | 0x741124 | (unique, 0x1000005a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000012, 8) | inferred |
| 22 | 0x741134 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7410c0\n0x741134"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7410c0 | 0x741134 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7410c0\n0x741137"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7410c0 | 0x741137 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorBeInShop * |
| parameter | pInteriorGroup | InteriorGroup_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32d3a0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000004a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskInteriorBeInShop["CTaskInteriorBeInShop"]
    CTaskInteriorBeInShop_caller["CTaskInteriorBeInShop"]
    CTaskInteriorBeInShop_caller --> CTaskInteriorBeInShop
    rand_callee["rand"]
    CTaskInteriorBeInShop -->|"call"| rand_callee
    CTaskComplexWander_callee["CTaskComplexWander"]
    CTaskInteriorBeInShop -->|"call"| CTaskComplexWander_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskInteriorBeInShop` | `CTaskInteriorBeInShop` | `0x331760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7410d8` | No | Yes | rand |
| `CTaskComplexWander` | `CTaskComplexWander` | `0x32d3a0` | `0x74110c` | No | Yes | CTaskComplexWander |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949c60` | — | — | DATA | No | Yes |
| `0x33176c` | CTaskInteriorBeInShop::CTaskInteriorBeInShop | CTaskInteriorBeInShop | COMPUTED_CALL | Yes | Yes |
| `0x883168` | — | — | INDIRECTION | No | Yes |
| `0x8fc450` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskInteriorBeInShop::CTaskInteriorBeInShop | CTaskInteriorBeInShop | WRITE | Yes | Yes |

## Class Context: `CTaskInteriorBeInShop`

```mermaid
classDiagram
    class CTaskInteriorBeInShop {
        CTaskComplexWander super_CTaskComplexWander
        InteriorGroup_c * m_pInteriorGroup
        InteriorInfo_t * m_currInteriorInfo
        bool8 m_scanForStuff
        CTaskInteriorBeInShop()
        CTaskInteriorBeInShop()
        virtual ~CTaskInteriorBeInShop()
        virtual ~CTaskInteriorBeInShop()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939d98`
