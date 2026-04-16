# Function: `RemoveLoadedPrices`

> **Qualified Name:** `CShopping::RemoveLoadedPrices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52ea74` |
| **Signature** | `void RemoveLoadedPrices(void)` |
| **Return Type** | `void` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x52ea74` .. `0x52eabf` |

## Function Metadata

**Comment:**

shopping.cpp:526
DWARF DIE: 747c07
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52ea74
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: void RemoveLoadedPrices(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: SetModelIsDeletable @ 0x32bac0 | CStreaming
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* shopping.cpp:526
   DWARF DIE: 747c07
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShopping::RemoveLoadedPrices(void)

{
  int32 iVar1;
  
                    /* Unresolved local var: int32 animBlockId@[???] */
                    /* Begin: inline char * GetPriceSectionName(int32 i) */
  iVar1 = CAnimManager::GetAnimationBlockIndex(ms_sectionNames[ms_priceSectionLoaded]);
  if (iVar1 != -1) {
                    /* Begin: inline void SetAnimationsAreDeletable(int32 index) */
    CStreaming::SetModelIsDeletable(iVar1 + 0x63e7);
  }
  ms_priceSectionLoaded = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52ea8c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb02298, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x52ea94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x52ea94` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x95f8a8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x52ea94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000013, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x52ea98` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x52ea98` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x52ea9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 7 | `0x52eaa0` | **CBRANCH** | `` | `(ram, 0x52eab0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x52eaa8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 9 | `0x52eaac` | **CALL** | `` | `(ram, 0x32bac0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 10 | `0x52eaac` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x52eab4` | **COPY** | `(ram, 0xb02298, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x52eabc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x52eabc` | **COPY** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 31 | 47 | 16 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52ea74 | — |
| block_1 | BlockNode | B1 | 0x52eaa4 | — |
| block_2 | BlockNode | B2 | 0x52eab0 | — |
| stmt_0 | StmtNode | assignment | 0x52ea8c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xb02298, 4) | — | — |
| stmt_2 | StmtNode | load | 0x52ea94 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x52ea94 | 2 |
| expr_5 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x95f8a8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x52ea94 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000013, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | call | 0x52ea98 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x52ea98 | 5 |
| expr_11 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x52ea9c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x52eaa0 | 7 |
| expr_15 | ExprNode | None (ram, 0x52eab0, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x52eaa8 | 8 |
| expr_17 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x63e7, 4) | — | — |
| stmt_18 | StmtNode | call | 0x52eaac | 9 |
| expr_19 | ExprNode | None (ram, 0x32bac0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x52eaac | 10 |
| expr_21 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x34, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x52eab4 | 11 |
| expr_23 | ExprNode | (ram, 0xb02298, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | return | 0x52eabc | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x52eabc | 13 |
| expr_27 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52ea8c | (register, 0x4040, 8) = int_sext((ram, 0xb02298, 4)) | (register, 0x4040, 8) | (ram, 0xb02298, 4) | inferred |
| 1 | 0x52ea94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x52ea94 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x95f8a8, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x95f8a8, 8) | inferred |
| 3 | 0x52ea94 | (unique, 0xe300, 8) = ptradd((unique, 0x10000013, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000013, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 4 | 0x52ea98 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x52ea98 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x1f, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x52ea9c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 7 | 0x52eaa0 | if ((register, 0x108, 1)) goto (ram, 0x52eab0, 1) |  | (ram, 0x52eab0, 1), (register, 0x108, 1) | inferred |
| 8 | 0x52eaa8 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 9 | 0x52eaac | (ram, 0x32bac0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x32bac0, 8), (unique, 0x23d00, 4) | inferred |
| 10 | 0x52eaac | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x34, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x34, 4) | inferred |
| 11 | 0x52eab4 | (ram, 0xb02298, 4) = copy((const, 0x0, 4)) | (ram, 0xb02298, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x52eabc | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x52eabc | (ram, 0xb02298, 4) = copy((ram, 0xb02298, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x52ea74\n0x52eaa0"]
    BB1["Block 1\n0x52eaa4\n0x52eaac"]
    BB2["Block 2\n0x52eab0\n0x52eabc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52ea74 | 0x52eaa0 | 0 | 2 |
| 1 | 0x52eaa4 | 0x52eaac | 1 | 1 |
| 2 | 0x52eab0 | 0x52eabc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x52ea74\n0x52eaa3"]
    BB1["Block 1\n0x52eaa4\n0x52eaaf"]
    BB2["Block 2\n0x52eab0\n0x52eabf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52ea74 | 0x52eaa3 | 12 |
| 1 | 0x52eaa4 | 0x52eaaf | 3 |
| 2 | 0x52eab0 | 0x52eabf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveLoadedPrices["RemoveLoadedPrices"]
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    RemoveLoadedPrices -->|"call"| GetAnimationBlockIndex_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RemoveLoadedPrices -->|"call"| SetModelIsDeletable_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x52ea98` | No | Yes | GetAnimationBlockIndex |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x52eaac` | No | Yes | SetModelIsDeletable |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873240` | — | — | INDIRECTION | No | Yes |
| `0x8bb038` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CShopping::RemoveLoadedPrices | CShopping | WRITE | Yes | Yes |

## Class Context: `CShopping`

```mermaid
classDiagram
    class CShopping {
        undefined ?
        SetPlayerHasBought()
        RemoveLoadedShop()
        RestoreClothesState()
        GetExtraInfo()
        RestoreVehicleMods()
    }
    note "No inheritance relations found"
```

