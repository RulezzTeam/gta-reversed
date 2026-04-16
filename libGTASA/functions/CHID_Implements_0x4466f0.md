# Function: `Implements`

> **Qualified Name:** `CHID::Implements`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4466f0` |
| **Signature** | `bool Implements(HIDMapping Mapping)` |
| **Return Type** | `bool` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x4466f0` .. `0x44672b` |

## Function Metadata

**Comment:**

HID.cpp:178
DWARF DIE: 2887c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4466f0
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: bool Implements(HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: int | int
 * TYPE: CHID * | CHID
 * TYPE: HIDMapping | HIDMapping
 */

/* HID.cpp:178
   DWARF DIE: 2887c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CHID::Implements(HIDMapping Mapping)

{
  int iVar1;
  CHID *pCVar2;
  
  pCVar2 = m_pInstance[currentInstanceIndex];
  if (pCVar2 != (CHID *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00446720. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**pCVar2->_vptr_CHID)(pCVar2,(ulong)Mapping);
    return SUB41(iVar1,0);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4466fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x446704` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x446704` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x446704` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x446708` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x44670c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x44670c` | **CBRANCH** | `` | `(ram, 0x446724, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x446710` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 8 | `0x446710` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x44671c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 10 | `0x446720` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x446720` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x446720` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x446720` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x446720` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 15 | `0x446728` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x446728` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x446728` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |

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
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 24 | 37 | 13 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 13 | 57 | 44 |
| Mapping | (register, 0x4000, 4) | ? | — | 14 | 14 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mapping | HIDMapping | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4466f0 | — |
| block_1 | BlockNode | B1 | 0x446724 | — |
| block_2 | BlockNode | B2 | 0x446710 | — |
| stmt_0 | StmtNode | assignment | 0x4466fc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x9be728, 4) | — | — |
| stmt_2 | StmtNode | load | 0x446704 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x446704 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x9be6f0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x446704 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x446708 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x44670c | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x44670c | 6 |
| expr_13 | ExprNode | None (ram, 0x446724, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x446710 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x446710 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x44671c | 9 |
| expr_19 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_20 | StmtNode | call | 0x446720 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_22 | StmtNode | return | 0x446720 | 11 |
| expr_23 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x446720 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x446720 | 13 |
| expr_27 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x18, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x446720 | 14 |
| expr_29 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_30 | StmtNode | return | 0x446728 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x446728 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x446728 | 17 |
| expr_35 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4466fc | (register, 0x4040, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4040, 8) | (ram, 0x9be728, 4) | inferred |
| 1 | 0x446704 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x446704 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 3 | 0x446704 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 4 | 0x446708 | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x44670c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 6 | 0x44670c | if ((unique, 0x31600, 1)) goto (ram, 0x446724, 1) |  | (ram, 0x446724, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x446710 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 8 | 0x446710 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 9 | 0x44671c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 10 | 0x446720 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 11 | 0x446720 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 12 | 0x446720 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x446720 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x18, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x18, 4) | inferred |
| 14 | 0x446720 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 15 | 0x446728 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x446728 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x446728 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4466f0\n0x44670c"]
    BB1["Block 1\n0x446724\n0x446728"]
    BB2["Block 2\n0x446710\n0x446720"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4466f0 | 0x44670c | 0 | 2 |
| 1 | 0x446724 | 0x446728 | 1 | 0 |
| 2 | 0x446710 | 0x446720 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4466f0\n0x44670f"]
    BB1["Block 1\n0x446710\n0x446723"]
    BB2["Block 2\n0x446724\n0x44672b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4466f0 | 0x44670f | 8 |
| 1 | 0x446710 | 0x446723 | 5 |
| 2 | 0x446724 | 0x44672b | 2 |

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
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Implements["Implements"]
    Implements_caller["Implements"]
    Implements_caller --> Implements
    None_callee[""]
    Implements --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Implements` | `CHID` | `0x321cd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x446720` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941f18` | — | — | DATA | No | Yes |
| `0x321cdc` | CHID::Implements | CHID | COMPUTED_CALL | Yes | Yes |
| `0x86e2e8` | — | — | INDIRECTION | No | Yes |
| `0x8a5e80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CHID::Implements | CHID | DATA | Yes | Yes |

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
