# Function: `GetMappingWeight`

> **Qualified Name:** `CHID::GetMappingWeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4468ec` |
| **Signature** | `float GetMappingWeight(HIDMapping Mapping)` |
| **Return Type** | `float` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x4468ec` .. `0x446927` |

## Function Metadata

**Comment:**

HID.cpp:286
DWARF DIE: 2888e0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4468ec
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: float GetMappingWeight(HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: HIDMapping | HIDMapping
 * TYPE: float | float
 * TYPE: CHID * | CHID
 */

/* HID.cpp:286
   DWARF DIE: 2888e0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CHID::GetMappingWeight(HIDMapping Mapping)

{
  CHID *pCVar1;
  float extraout_s0;
  
  pCVar1 = m_pInstance[currentInstanceIndex];
  if (pCVar1 != (CHID *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0044691c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pCVar1->_vptr_CHID[0xf])(pCVar1,(ulong)Mapping);
    return extraout_s0;
  }
  return 1.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4468f8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x446900` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x446900` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x446900` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x446904` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x446908` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x446908` | **CBRANCH** | `` | `(ram, 0x446920, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x44690c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 8 | `0x44690c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x446918` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x446918` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x44691c` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x44691c` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x5000, 4)` | Return from current function |
| 13 | `0x44691c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x44691c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x44691c` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 16 | `0x446920` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 17 | `0x446924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 18 | `0x446924` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Mapping | (register, 0x4000, 4) | ? | — | 14 | 14 | 0 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 32 | 50 | 18 |
| pCVar1 | (register, 0x4048, 8) | ? | — | 13 | 62 | 49 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mapping | HIDMapping | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| extraout_s0 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4468ec | — |
| block_1 | BlockNode | B1 | 0x446920 | — |
| block_2 | BlockNode | B2 | 0x44690c | — |
| stmt_0 | StmtNode | assignment | 0x4468f8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x9be728, 4) | — | — |
| stmt_2 | StmtNode | load | 0x446900 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x446900 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x9be6f0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x446900 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x446904 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x446908 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x446908 | 6 |
| expr_13 | ExprNode | None (ram, 0x446920, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x44690c | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x44690c | 8 |
| expr_17 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x446918 | 9 |
| expr_19 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x446918 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x44691c | 11 |
| expr_23 | ExprNode | None (register, 0x4010, 8), (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | return | 0x44691c | 12 |
| expr_25 | ExprNode | None (const, 0x1, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x44691c | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x18, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x44691c | 14 |
| expr_29 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x18, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x44691c | 15 |
| expr_31 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x446920 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_34 | StmtNode | return | 0x446924 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x446924 | 18 |
| expr_37 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4468f8 | (register, 0x4040, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4040, 8) | (ram, 0x9be728, 4) | inferred |
| 1 | 0x446900 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x446900 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 3 | 0x446900 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 4 | 0x446904 | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x446908 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 6 | 0x446908 | if ((unique, 0x31600, 1)) goto (ram, 0x446920, 1) |  | (ram, 0x446920, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x44690c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 8 | 0x44690c | (unique, 0x1000001a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 9 | 0x446918 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x446918 | (unique, 0xc200, 8) = ptradd((register, 0x4050, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 11 | 0x44691c | (register, 0x4010, 8)((register, 0x4048, 8), (register, 0x4040, 8)) |  | (register, 0x4010, 8), (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 12 | 0x44691c | return (register, 0x5000, 4) |  | (const, 0x1, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x44691c | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x18, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x18, 4) | inferred |
| 14 | 0x44691c | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x18, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x18, 4) | inferred |
| 15 | 0x44691c | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 16 | 0x446920 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 17 | 0x446924 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 18 | 0x446924 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4468ec\n0x446908"]
    BB1["Block 1\n0x446920\n0x446924"]
    BB2["Block 2\n0x44690c\n0x44691c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4468ec | 0x446908 | 0 | 2 |
| 1 | 0x446920 | 0x446924 | 1 | 0 |
| 2 | 0x44690c | 0x44691c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4468ec\n0x44690b"]
    BB1["Block 1\n0x44690c\n0x44691f"]
    BB2["Block 2\n0x446920\n0x446927"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4468ec | 0x44690b | 8 |
| 1 | 0x44690c | 0x44691f | 5 |
| 2 | 0x446920 | 0x446927 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mapping | HIDMapping |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetMappingWeight["GetMappingWeight"]
    GetMappingWeight_caller["GetMappingWeight"]
    GetMappingWeight_caller --> GetMappingWeight
    None_callee[""]
    GetMappingWeight --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetMappingWeight` | `CHID` | `0x31eee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x44691c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940820` | — | — | DATA | No | Yes |
| `0x31eeec` | CHID::GetMappingWeight | CHID | COMPUTED_CALL | Yes | Yes |
| `0x86e328` | — | — | INDIRECTION | No | Yes |
| `0x8a5f40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CHID::GetMappingWeight | CHID | DATA | Yes | Yes |

## Class Context: `CHID`

```mermaid
classDiagram
    class CHID {
        _func_int * * _vptr$CHID
        GetInputType()
        IsReleased()
        GetMappingWeight()
        IsPressedPositive()
        FlushQueuedText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925030`
