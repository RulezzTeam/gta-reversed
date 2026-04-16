# Function: `RemoveLoadedShop`

> **Qualified Name:** `CShopping::RemoveLoadedShop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52e32c` |
| **Signature** | `void RemoveLoadedShop(void)` |
| **Return Type** | `void` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x52e32c` .. `0x52e383` |

## Function Metadata

**Comment:**

shopping.cpp:688
DWARF DIE: 7477ea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52e32c
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: void RemoveLoadedShop(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: SetModelIsDeletable @ 0x32bac0 | CStreaming
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* shopping.cpp:688
   DWARF DIE: 7477ea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShopping::RemoveLoadedShop(void)

{
  int32 iVar1;
  
                    /* Begin: inline void RemoveLoadedPrices(void)
                       Unresolved local var: int32 animBlockId@[???] */
                    /* Begin: inline char * GetPriceSectionName(int32 i) */
  ms_shopLoaded[0] = '\0';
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
| 0 | `0x52e344` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb02298, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x52e34c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x52e34c` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x95f8a8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x52e34c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000013, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x52e358` | **COPY** | `(ram, 0xb0531c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x52e35c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x52e35c` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x52e35c` | **INDIRECT** | `(ram, 0xb0531c, 1)` | `(ram, 0xb0531c, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x52e360` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 9 | `0x52e364` | **CBRANCH** | `` | `(ram, 0x52e374, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x52e36c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 11 | `0x52e370` | **CALL** | `` | `(ram, 0x32bac0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 12 | `0x52e370` | **INDIRECT** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x52e370` | **INDIRECT** | `(ram, 0xb0531c, 1)` | `(ram, 0xb0531c, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x52e374` | **MULTIEQUAL** | `(ram, 0xb0531c, 1)` | `(ram, 0xb0531c, 1), (ram, 0xb0531c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x52e378` | **COPY** | `(ram, 0xb02298, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x52e380` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x52e380` | **COPY** | `(ram, 0xb02298, 4)` | `(ram, 0xb02298, 4)` | Direct copy/assignment of a value |
| 18 | `0x52e380` | **COPY** | `(ram, 0xb0531c, 1)` | `(ram, 0xb0531c, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 38 | 54 | 16 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52e32c | — |
| block_1 | BlockNode | B1 | 0x52e368 | — |
| block_2 | BlockNode | B2 | 0x52e374 | — |
| stmt_0 | StmtNode | assignment | 0x52e344 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xb02298, 4) | — | — |
| stmt_2 | StmtNode | load | 0x52e34c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x52e34c | 2 |
| expr_5 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x95f8a8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x52e34c | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000013, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x52e358 | 4 |
| expr_9 | ExprNode | (ram, 0xb0531c, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | call | 0x52e35c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x52e35c | 6 |
| expr_13 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x26, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x52e35c | 7 |
| expr_15 | ExprNode | (ram, 0xb0531c, 1) (ram, 0xb0531c, 1), (const, 0x26, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x52e360 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x52e364 | 9 |
| expr_19 | ExprNode | None (ram, 0x52e374, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x52e36c | 10 |
| expr_21 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x63e7, 4) | — | — |
| stmt_22 | StmtNode | call | 0x52e370 | 11 |
| expr_23 | ExprNode | None (ram, 0x32bac0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x52e370 | 12 |
| expr_25 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4), (const, 0x3b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x52e370 | 13 |
| expr_27 | ExprNode | (ram, 0xb0531c, 1) (ram, 0xb0531c, 1), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x52e374 | 14 |
| expr_29 | ExprNode | (ram, 0xb0531c, 1) (ram, 0xb0531c, 1), (ram, 0xb0531c, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x52e378 | 15 |
| expr_31 | ExprNode | (ram, 0xb02298, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | return | 0x52e380 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x52e380 | 17 |
| expr_35 | ExprNode | (ram, 0xb02298, 4) (ram, 0xb02298, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x52e380 | 18 |
| expr_37 | ExprNode | (ram, 0xb0531c, 1) (ram, 0xb0531c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52e344 | (register, 0x4040, 8) = int_sext((ram, 0xb02298, 4)) | (register, 0x4040, 8) | (ram, 0xb02298, 4) | inferred |
| 1 | 0x52e34c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x52e34c | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x95f8a8, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x95f8a8, 8) | inferred |
| 3 | 0x52e34c | (unique, 0xe300, 8) = ptradd((unique, 0x10000013, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000013, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 4 | 0x52e358 | (ram, 0xb0531c, 1) = copy((const, 0x0, 1)) | (ram, 0xb0531c, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x52e35c | (register, 0x4000, 4) = (ram, 0x31e940, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x52e35c | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x26, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x26, 4) | inferred |
| 7 | 0x52e35c | (ram, 0xb0531c, 1) = indirect((ram, 0xb0531c, 1), (const, 0x26, 4)) | (ram, 0xb0531c, 1) | (ram, 0xb0531c, 1), (const, 0x26, 4) | inferred |
| 8 | 0x52e360 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 9 | 0x52e364 | if ((register, 0x108, 1)) goto (ram, 0x52e374, 1) |  | (ram, 0x52e374, 1), (register, 0x108, 1) | inferred |
| 10 | 0x52e36c | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 11 | 0x52e370 | (ram, 0x32bac0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x32bac0, 8), (unique, 0x23d00, 4) | inferred |
| 12 | 0x52e370 | (ram, 0xb02298, 4) = indirect((ram, 0xb02298, 4), (const, 0x3b, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4), (const, 0x3b, 4) | inferred |
| 13 | 0x52e370 | (ram, 0xb0531c, 1) = indirect((ram, 0xb0531c, 1), (const, 0x3b, 4)) | (ram, 0xb0531c, 1) | (ram, 0xb0531c, 1), (const, 0x3b, 4) | inferred |
| 14 | 0x52e374 | (ram, 0xb0531c, 1) = phi((ram, 0xb0531c, 1), (ram, 0xb0531c, 1)) | (ram, 0xb0531c, 1) | (ram, 0xb0531c, 1), (ram, 0xb0531c, 1) | inferred |
| 15 | 0x52e378 | (ram, 0xb02298, 4) = copy((const, 0x0, 4)) | (ram, 0xb02298, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x52e380 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x52e380 | (ram, 0xb02298, 4) = copy((ram, 0xb02298, 4)) | (ram, 0xb02298, 4) | (ram, 0xb02298, 4) | inferred |
| 18 | 0x52e380 | (ram, 0xb0531c, 1) = copy((ram, 0xb0531c, 1)) | (ram, 0xb0531c, 1) | (ram, 0xb0531c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x52e32c\n0x52e364"]
    BB1["Block 1\n0x52e368\n0x52e370"]
    BB2["Block 2\n0x52e374\n0x52e380"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52e32c | 0x52e364 | 0 | 2 |
| 1 | 0x52e368 | 0x52e370 | 1 | 1 |
| 2 | 0x52e374 | 0x52e380 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x52e32c\n0x52e367"]
    BB1["Block 1\n0x52e368\n0x52e373"]
    BB2["Block 2\n0x52e374\n0x52e383"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52e32c | 0x52e367 | 15 |
| 1 | 0x52e368 | 0x52e373 | 3 |
| 2 | 0x52e374 | 0x52e383 | 4 |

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
    RemoveLoadedShop["RemoveLoadedShop"]
    RemoveLoadedShop_caller["RemoveLoadedShop"]
    RemoveLoadedShop_caller --> RemoveLoadedShop
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    RemoveLoadedShop -->|"call"| GetAnimationBlockIndex_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RemoveLoadedShop -->|"call"| SetModelIsDeletable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveLoadedShop` | `CShopping` | `0x31a1c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x52e35c` | No | Yes | GetAnimationBlockIndex |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x52e370` | No | Yes | SetModelIsDeletable |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e190` | — | — | DATA | No | Yes |
| `0x31a1cc` | CShopping::RemoveLoadedShop | CShopping | COMPUTED_CALL | Yes | Yes |
| `0x873200` | — | — | INDIRECTION | No | Yes |
| `0x8baf28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CShopping::RemoveLoadedShop | CShopping | WRITE | Yes | Yes |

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

