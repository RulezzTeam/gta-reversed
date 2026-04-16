# Function: `FinishAnimBikeHitCB`

> **Qualified Name:** `CTaskSimpleBikeJacked::FinishAnimBikeHitCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x714d44` |
| **Signature** | `void FinishAnimBikeHitCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleBikeJacked` |
| **Class** | `CTaskSimpleBikeJacked` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x714d44` .. `0x714d77` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5573
DWARF DIE: f2c134
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x714d44
 * Qualified namespace: CTaskSimpleBikeJacked
 * Class / struct (namespace): CTaskSimpleBikeJacked
 * Signature: void FinishAnimBikeHitCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: void * | void
 */

/* TaskCarAccessories.cpp:5573
   DWARF DIE: f2c134
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTaskSimpleBikeJacked::FinishAnimBikeHitCB(CAnimBlendAssociation *pAnim,void *pData)

{
                    /* Unresolved local var: CTaskSimpleBikeJacked * p@[DW_OP_reg1(x1)] */
  *(undefined8 *)((long)pData + 0x18) = 0;
  *(undefined1 *)((long)pData + 0x10) = 1;
  if ((*(uint *)((long)pData + 0x30) | 2) == 10) {
    *(undefined4 *)((long)pData + 0x20) = 0x69;
    return;
  }
  *(undefined4 *)((long)pData + 0x20) = 0x6a;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x714d44` | **INT_ADD** | `(unique, 0x1000000d, 8)` | `(unique, 0x10000005, 8), (const, 0x30, 8)` | Integer addition |
| 1 | `0x714d44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x714d44` | **CAST** | `(unique, 0x10000005, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x714d44` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000000d, 8)` | Type cast without changing bit representation |
| 4 | `0x714d4c` | **INT_ADD** | `(unique, 0x1000001d, 8)` | `(unique, 0x10000015, 8), (const, 0x18, 8)` | Integer addition |
| 5 | `0x714d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x714d4c` | **CAST** | `(unique, 0x10000015, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x714d4c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000001d, 8)` | Type cast without changing bit representation |
| 8 | `0x714d50` | **INT_ADD** | `(unique, 0x1000002d, 8)` | `(unique, 0x10000025, 8), (const, 0x10, 8)` | Integer addition |
| 9 | `0x714d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 10 | `0x714d50` | **CAST** | `(unique, 0x10000025, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 11 | `0x714d50` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 12 | `0x714d54` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 13 | `0x714d58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 14 | `0x714d5c` | **CBRANCH** | `` | `(ram, 0x714d6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x714d64` | **INT_ADD** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000045, 8), (const, 0x20, 8)` | Integer addition |
| 16 | `0x714d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x69, 4)` | Store value to memory address |
| 17 | `0x714d64` | **CAST** | `(unique, 0x10000045, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x714d64` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 19 | `0x714d68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x714d70` | **INT_ADD** | `(unique, 0x1000003d, 8)` | `(unique, 0x10000035, 8), (const, 0x20, 8)` | Integer addition |
| 21 | `0x714d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6a, 4)` | Store value to memory address |
| 22 | `0x714d70` | **CAST** | `(unique, 0x10000035, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 23 | `0x714d70` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 24 | `0x714d74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAnim | (register, 0x4000, 8) | ? | — | — | — | — |
| pData | (register, 0x4008, 8) | ? | — | 49 | 57 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAnim | CAnimBlendAssociation * | 1 |
| pData | void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x714d44 | — |
| block_1 | BlockNode | B1 | 0x714d6c | — |
| block_2 | BlockNode | B2 | 0x714d60 | — |
| stmt_0 | StmtNode | assignment | 0x714d44 | 0 |
| expr_1 | ExprNode | (unique, 0x1000000d, 8) (unique, 0x10000005, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x714d44 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x714d44 | 2 |
| expr_5 | ExprNode | (unique, 0x10000005, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x714d44 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000000d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x714d4c | 4 |
| expr_9 | ExprNode | (unique, 0x1000001d, 8) (unique, 0x10000015, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | store | 0x714d4c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x714d4c | 6 |
| expr_13 | ExprNode | (unique, 0x10000015, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x714d4c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001d, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x714d50 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x10000025, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | store | 0x714d50 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x714d50 | 10 |
| expr_21 | ExprNode | (unique, 0x10000025, 8) (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x714d50 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x714d54 | 12 |
| expr_25 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x714d58 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0xa, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x714d5c | 14 |
| expr_29 | ExprNode | None (ram, 0x714d6c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x714d64 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000045, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | store | 0x714d64 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x69, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x714d64 | 17 |
| expr_35 | ExprNode | (unique, 0x10000045, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x714d64 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_38 | StmtNode | return | 0x714d68 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x714d70 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x10000035, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | store | 0x714d70 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x714d70 | 22 |
| expr_45 | ExprNode | (unique, 0x10000035, 8) (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x714d70 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_48 | StmtNode | return | 0x714d74 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x714d44 | (unique, 0x1000000d, 8) = (unique, 0x10000005, 8) + (const, 0x30, 8) | (unique, 0x1000000d, 8) | (unique, 0x10000005, 8), (const, 0x30, 8) | exact |
| 1 | 0x714d44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x714d44 | (unique, 0x10000005, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000005, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x714d44 | (unique, 0xc000, 8) = cast((unique, 0x1000000d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000000d, 8) | inferred |
| 4 | 0x714d4c | (unique, 0x1000001d, 8) = (unique, 0x10000015, 8) + (const, 0x18, 8) | (unique, 0x1000001d, 8) | (unique, 0x10000015, 8), (const, 0x18, 8) | exact |
| 5 | 0x714d4c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 6 | 0x714d4c | (unique, 0x10000015, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000015, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x714d4c | (unique, 0xc200, 8) = cast((unique, 0x1000001d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001d, 8) | inferred |
| 8 | 0x714d50 | (unique, 0x1000002d, 8) = (unique, 0x10000025, 8) + (const, 0x10, 8) | (unique, 0x1000002d, 8) | (unique, 0x10000025, 8), (const, 0x10, 8) | exact |
| 9 | 0x714d50 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 10 | 0x714d50 | (unique, 0x10000025, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000025, 8) | (register, 0x4008, 8) | inferred |
| 11 | 0x714d50 | (unique, 0xbc00, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002d, 8) | inferred |
| 12 | 0x714d54 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 13 | 0x714d58 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0xa, 4) | inferred |
| 14 | 0x714d5c | if ((register, 0x108, 1)) goto (ram, 0x714d6c, 1) |  | (ram, 0x714d6c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x714d64 | (unique, 0x1000004d, 8) = (unique, 0x10000045, 8) + (const, 0x20, 8) | (unique, 0x1000004d, 8) | (unique, 0x10000045, 8), (const, 0x20, 8) | exact |
| 16 | 0x714d64 | *((unique, 0xc000, 8)) = (const, 0x69, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x69, 4) | exact |
| 17 | 0x714d64 | (unique, 0x10000045, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000045, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x714d64 | (unique, 0xc000, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004d, 8) | inferred |
| 19 | 0x714d68 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x714d70 | (unique, 0x1000003d, 8) = (unique, 0x10000035, 8) + (const, 0x20, 8) | (unique, 0x1000003d, 8) | (unique, 0x10000035, 8), (const, 0x20, 8) | exact |
| 21 | 0x714d70 | *((unique, 0xc000, 8)) = (const, 0x6a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6a, 4) | exact |
| 22 | 0x714d70 | (unique, 0x10000035, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000035, 8) | (register, 0x4008, 8) | inferred |
| 23 | 0x714d70 | (unique, 0xc000, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003d, 8) | inferred |
| 24 | 0x714d74 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x714d44\n0x714d5c"]
    BB1["Block 1\n0x714d6c\n0x714d74"]
    BB2["Block 2\n0x714d60\n0x714d68"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x714d44 | 0x714d5c | 0 | 2 |
| 1 | 0x714d6c | 0x714d74 | 1 | 0 |
| 2 | 0x714d60 | 0x714d68 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x714d44\n0x714d5f"]
    BB1["Block 1\n0x714d60\n0x714d6b"]
    BB2["Block 2\n0x714d6c\n0x714d77"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x714d44 | 0x714d5f | 7 |
| 1 | 0x714d60 | 0x714d6b | 3 |
| 2 | 0x714d6c | 0x714d77 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAnim | CAnimBlendAssociation * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94cc78` | — | — | DATA | No | Yes |
| `0x989dd0` | — | — | DATA | No | Yes |
| `0x8813f0` | — | — | INDIRECTION | No | Yes |
| `0x8f4b48` | — | — | DATA | No | Yes |
| `0x714cd0` | CTaskSimpleBikeJacked::ProcessPed | CTaskSimpleBikeJacked | PARAM | No | Yes |

## Class Context: `CTaskSimpleBikeJacked`

```mermaid
classDiagram
    class CTaskSimpleBikeJacked {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        AnimationId m_nFinishAnim
        CVehicle * m_pTargetVehicle
        CTaskSimpleBikeJacked()
        CTaskSimpleBikeJacked()
        virtual ~CTaskSimpleBikeJacked()
        virtual ~CTaskSimpleBikeJacked()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937598`
