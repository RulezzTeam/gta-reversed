# Function: `__cxx_global_array_dtor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3333ec` |
| **Signature** | `void __cxx_global_array_dtor(void * this)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x3333ec` .. `0x333443` |

## Function Metadata

**Comment:**

garages.cpp:84
DWARF DIE: 57bddd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void __cxx_global_array_dtor(void * param_0)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3333ec
 * Signature: void __cxx_global_array_dtor(void * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * TYPE: CAESound * | CAESound
 * TYPE: long | long
 * TYPE: void * | void
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:84
   DWARF DIE: 57bddd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void __cxx_global_array_dtor(void * param_0) */

void __thiscall __cxx_global_array_dtor(void *this)

{
  CAESound *this_00;
  long lVar1;
  
  lVar1 = -0x2fa8;
  this_00 = &CGarages::aGarages[0x31].m_DoorAudioEntity.super_CAEAudioEntity.ScratchSound;
  do {
                    /* Begin: inline void ~CGarage(CGarage * this)
                       Begin: inline void ~CAEAudioEntity(CAEAudioEntity * this) */
    *(undefined ***)&this_00[-1].m_RelativePlaybackFrequency = &PTR_UpdateParameters_0092f590;
    CAESound::~CAESound(this_00);
    lVar1 = lVar1 + 0xf4;
    this_00 = (CAESound *)((long)&this_00[-2].m_pAudioEntity + 4);
  } while (lVar1 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x333410` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xffffffffffffd058, 8)` | Direct copy/assignment of a value |
| 1 | `0x333414` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x333414` | **PTRADD** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x31, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x333414` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x333414` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x333414` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000061, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x33341c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x24100, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x33341c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x333420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x10000011, 8)` | Store value to memory address |
| 9 | `0x333420` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x92f590, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x333420` | **PTRADD** | `(unique, 0x10000039, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x333420` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000039, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x333420` | **CAST** | `(unique, 0x10000079, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 13 | `0x333424` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x4098, 8)` | Direct function call |
| 14 | `0x333428` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0xf4, 8)` | Integer addition |
| 15 | `0x33342c` | **PTRADD** | `(unique, 0x10000049, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x33342c` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000049, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x33342c` | **INT_ADD** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x4, 8)` | Integer addition |
| 18 | `0x33342c` | **CAST** | `(unique, 0x10000081, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 19 | `0x33342c` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 20 | `0x333430` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x333430` | **CBRANCH** | `` | `(ram, 0x33341c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x333440` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (unique, 0x24100, 8) | ? | — | 102 | 128 | 26 |
| this_00 | (register, 0x4098, 8) | ? | — | 49 | 123 | 74 |
| this_00 | (register, 0x4098, 8) | ? | — | 102 | 131 | 29 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 53 | 103 | 50 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 53 | 103 | 50 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 29 | 103 | 74 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x33341c | PTRADD@0x333420, CALL@0x333424, PTRADD@0x33342c |
| lVar1 | (register, 0x40a0, 8) | 0x33341c | INT_ADD@0x333428 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3333ec | — |
| block_1 | BlockNode | B1 | 0x33341c | — |
| block_2 | BlockNode | B2 | 0x333434 | — |
| stmt_0 | StmtNode | assignment | 0x333410 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0xffffffffffffd058, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x333414 | 1 |
| expr_3 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x333414 | 2 |
| expr_5 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x31, 8), (const, 0x... | — | — |
| stmt_6 | StmtNode | assignment | 0x333414 | 3 |
| expr_7 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x54, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x333414 | 4 |
| expr_9 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x333414 | 5 |
| expr_11 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000061, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x33341c | 6 |
| expr_13 | ExprNode | (register, 0x4098, 8) (unique, 0x24100, 8), (register, 0x4098, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x33341c | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | store | 0x333420 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x10000011, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x333420 | 9 |
| expr_19 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x92f590, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x333420 | 10 |
| expr_21 | ExprNode | (unique, 0x10000039, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_22 | StmtNode | assignment | 0x333420 | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000039, 8), (const, 0x70, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x333420 | 12 |
| expr_25 | ExprNode | (unique, 0x10000079, 8) (unique, 0xcb00, 8) | — | — |
| stmt_26 | StmtNode | call | 0x333424 | 13 |
| expr_27 | ExprNode | None (ram, 0x326db0, 8), (register, 0x4098, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x333428 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0xf4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x33342c | 15 |
| expr_31 | ExprNode | (unique, 0x10000049, 8) (register, 0x4098, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_32 | StmtNode | assignment | 0x33342c | 16 |
| expr_33 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000049, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x33342c | 17 |
| expr_35 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x33342c | 18 |
| expr_37 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000051, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x33342c | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (unique, 0x10000089, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x333430 | 20 |
| expr_41 | ExprNode | (unique, 0x31400, 1) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x333430 | 21 |
| expr_43 | ExprNode | None (ram, 0x33341c, 1), (unique, 0x31400, 1) | — | — |
| stmt_44 | StmtNode | return | 0x333440 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x333410 | (register, 0x40a0, 8) = copy((const, 0xffffffffffffd058, 8)) | (register, 0x40a0, 8) | (const, 0xffffffffffffd058, 8) | inferred |
| 1 | 0x333414 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 2 | 0x333414 | (unique, 0x10000021, 8) = ptradd((unique, 0x10000019, 8), (const, 0x31, 8), (const, 0xf4, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x31, 8), (const, 0xf4, 8) | inferred |
| 3 | 0x333414 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x54, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x54, 8) | inferred |
| 4 | 0x333414 | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 5 | 0x333414 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000061, 8), (const, 0x10, 8) | inferred |
| 6 | 0x33341c | (register, 0x4098, 8) = phi((unique, 0x24100, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x24100, 8), (register, 0x4098, 8) | inferred |
| 7 | 0x33341c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x333420 | *((unique, 0x10000079, 8)) = (unique, 0x10000011, 8) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x10000011, 8) | exact |
| 9 | 0x333420 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x92f590, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x92f590, 8) | inferred |
| 10 | 0x333420 | (unique, 0x10000039, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x80, 8)) | (unique, 0x10000039, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x80... | inferred |
| 11 | 0x333420 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x70, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000039, 8), (const, 0x70, 8) | inferred |
| 12 | 0x333420 | (unique, 0x10000079, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000079, 8) | (unique, 0xcb00, 8) | inferred |
| 13 | 0x333424 | (ram, 0x326db0, 8)((register, 0x4098, 8)) |  | (ram, 0x326db0, 8), (register, 0x4098, 8) | inferred |
| 14 | 0x333428 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0xf4, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0xf4, 8) | exact |
| 15 | 0x33342c | (unique, 0x10000049, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x80, 8)) | (unique, 0x10000049, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x80... | inferred |
| 16 | 0x33342c | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x8, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000049, 8), (const, 0x8, 8) | inferred |
| 17 | 0x33342c | (unique, 0x10000089, 8) = (unique, 0x10000081, 8) + (const, 0x4, 8) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x4, 8) | exact |
| 18 | 0x33342c | (unique, 0x10000081, 8) = cast((unique, 0x10000051, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000051, 8) | inferred |
| 19 | 0x33342c | (register, 0x4098, 8) = cast((unique, 0x10000089, 8)) | (register, 0x4098, 8) | (unique, 0x10000089, 8) | inferred |
| 20 | 0x333430 | (unique, 0x31400, 1) = int_notequal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 21 | 0x333430 | if ((unique, 0x31400, 1)) goto (ram, 0x33341c, 1) |  | (ram, 0x33341c, 1), (unique, 0x31400, 1) | inferred |
| 22 | 0x333440 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3333ec\n0x333418"]
    BB1["Block 1\n0x33341c\n0x333430"]
    BB2["Block 2\n0x333434\n0x333440"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3333ec | 0x333418 | 0 | 1 |
| 1 | 0x33341c | 0x333430 | 2 | 2 |
| 2 | 0x333434 | 0x333440 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3333ec\n0x33341b"]
    BB1["Block 1\n0x33341c\n0x333433"]
    BB2["Block 2\n0x333434\n0x333443"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3333ec | 0x33341b | 12 |
| 1 | 0x33341c | 0x333433 | 6 |
| 2 | 0x333434 | 0x333443 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000079, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __cxx_global_array_dtor["__cxx_global_array_dtor"]
    _CAESound_callee["~CAESound"]
    __cxx_global_array_dtor -->|"call"| _CAESound_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAESound` | `CAESound` | `0x326db0` | `0x333424` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866840` | — | — | INDIRECTION | No | Yes |
| `0x8b5b68` | — | — | DATA | No | Yes |
| `0x33348c` | _GLOBAL__sub_I_garages.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | __cxx_global_array_dtor | — | WRITE | Yes | Yes |
