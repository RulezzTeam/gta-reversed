# Function: `RemoveStreamedAnims`

> **Qualified Name:** `CTaskComplexPartner::RemoveStreamedAnims`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74fb88` |
| **Signature** | `void RemoveStreamedAnims(CTaskComplexPartner * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPartner` |
| **Class** | `CTaskComplexPartner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x74fb88` .. `0x74fbc3` |

## Function Metadata

**Comment:**

TaskPartner.cpp:642
DWARF DIE: 1018f5c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveStreamedAnims(CTaskComplexPartner * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74fb88
 * Qualified namespace: CTaskComplexPartner
 * Class / struct (namespace): CTaskComplexPartner
 * Signature: void RemoveStreamedAnims(CTaskComplexPartner * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskComplexPartner * | CTaskComplexPartner
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:642
   DWARF DIE: 1018f5c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveStreamedAnims(CTaskComplexPartner * this) */

void __thiscall CTaskComplexPartner::RemoveStreamedAnims(CTaskComplexPartner *this)

{
  int32 index;
  
  if (this->m_animsReferenced != '\0') {
    if (this->m_animString[0] != '\0') {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 blockIndex@[???] */
      index = CAnimManager::GetAnimationBlockIndex(this->m_animString);
      CAnimManager::RemoveAnimBlockRef(index);
    }
    this->m_animsReferenced = '\0';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74fb98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x74fb98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x82, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74fb9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x74fb9c` | **CBRANCH** | `` | `(ram, 0x74fbb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x74fba4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 5 | `0x74fba4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74fba8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x74fba8` | **CBRANCH** | `` | `(ram, 0x74fbb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x74fbac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x74fbb0` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 10 | `0x74fbb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x74fbb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x82, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x74fbc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 29 | 31 | 2 |
| this | (register, 0x4000, 8) | ? | — | 110 | 112 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPartner * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74fb88 | — |
| block_1 | BlockNode | B1 | 0x74fba0 | — |
| block_2 | BlockNode | B2 | 0x74fbac | — |
| block_3 | BlockNode | B3 | 0x74fbb4 | — |
| block_4 | BlockNode | B4 | 0x74fbb8 | — |
| stmt_0 | StmtNode | load | 0x74fb98 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74fb98 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x82, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74fb9c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x74fb9c | 3 |
| expr_7 | ExprNode | None (ram, 0x74fbb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x74fba4 | 4 |
| expr_9 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74fba4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x72, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74fba8 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x74fba8 | 7 |
| expr_15 | ExprNode | None (ram, 0x74fbb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x74fbac | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | call | 0x74fbb0 | 9 |
| expr_19 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | store | 0x74fbb4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x74fbb4 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x82, 8) | — | — |
| stmt_24 | StmtNode | return | 0x74fbc0 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74fb98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x74fb98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x82, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x82, 8) | inferred |
| 2 | 0x74fb9c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x74fb9c | if ((unique, 0x31500, 1)) goto (ram, 0x74fbb8, 1) |  | (ram, 0x74fbb8, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x74fba4 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 5 | 0x74fba4 | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0x72, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x72, 8) | inferred |
| 6 | 0x74fba8 | (unique, 0x31500, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 7 | 0x74fba8 | if ((unique, 0x31500, 1)) goto (ram, 0x74fbb4, 1) |  | (ram, 0x74fbb4, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x74fbac | (register, 0x4000, 4) = (ram, 0x31e940, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x74fbb0 | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x74fbb4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 11 | 0x74fbb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x82, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x82, 8) | inferred |
| 12 | 0x74fbc0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x74fb88\n0x74fb9c"]
    BB1["Block 1\n0x74fba0\n0x74fba8"]
    BB2["Block 2\n0x74fbac\n0x74fbb0"]
    BB3["Block 3\n0x74fbb4\n0x74fbb4"]
    BB4["Block 4\n0x74fbb8\n0x74fbc0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74fb88 | 0x74fb9c | 0 | 2 |
| 1 | 0x74fba0 | 0x74fba8 | 1 | 2 |
| 2 | 0x74fbac | 0x74fbb0 | 1 | 1 |
| 3 | 0x74fbb4 | 0x74fbb4 | 2 | 1 |
| 4 | 0x74fbb8 | 0x74fbc0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x74fb88\n0x74fb9f"]
    BB1["Block 1\n0x74fba0\n0x74fbab"]
    BB2["Block 2\n0x74fbac\n0x74fbb3"]
    BB3["Block 3\n0x74fbb4\n0x74fbb7"]
    BB4["Block 4\n0x74fbb8\n0x74fbc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74fb88 | 0x74fb9f | 6 |
| 1 | 0x74fba0 | 0x74fbab | 3 |
| 2 | 0x74fbac | 0x74fbb3 | 2 |
| 3 | 0x74fbb4 | 0x74fbb7 | 1 |
| 4 | 0x74fbb8 | 0x74fbc3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPartner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveStreamedAnims["RemoveStreamedAnims"]
    _CTaskComplexPartnerChat_caller["~CTaskComplexPartnerChat"]
    _CTaskComplexPartnerChat_caller --> RemoveStreamedAnims
    _CTaskComplexPartnerChat_caller["~CTaskComplexPartnerChat"]
    _CTaskComplexPartnerChat_caller --> RemoveStreamedAnims
    _CTaskComplexPartnerGreet_caller["~CTaskComplexPartnerGreet"]
    _CTaskComplexPartnerGreet_caller --> RemoveStreamedAnims
    _CTaskComplexPartner_caller["~CTaskComplexPartner"]
    _CTaskComplexPartner_caller --> RemoveStreamedAnims
    _CTaskComplexPartnerDeal_caller["~CTaskComplexPartnerDeal"]
    _CTaskComplexPartnerDeal_caller --> RemoveStreamedAnims
    _CTaskComplexPartnerShove_caller["~CTaskComplexPartnerShove"]
    _CTaskComplexPartnerShove_caller --> RemoveStreamedAnims
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    RemoveStreamedAnims -->|"call"| GetAnimationBlockIndex_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    RemoveStreamedAnims -->|"call"| RemoveAnimBlockRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskComplexPartnerChat` | `CTaskComplexPartnerChat` | `0x750684` |
| `~CTaskComplexPartnerChat` | `CTaskComplexPartnerChat` | `0x7506f8` |
| `~CTaskComplexPartnerGreet` | `CTaskComplexPartnerGreet` | `0x74ff9c` |
| `~CTaskComplexPartner` | `CTaskComplexPartner` | `0x74f160` |
| `~CTaskComplexPartnerDeal` | `CTaskComplexPartnerDeal` | `0x74fc94` |
| `~CTaskComplexPartnerShove` | `CTaskComplexPartnerShove` | `0x751078` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x74fbac` | No | Yes | GetAnimationBlockIndex |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x74fbb0` | No | Yes | RemoveAnimBlockRef |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8839b0` | — | — | INDIRECTION | No | Yes |
| `0x8fe708` | — | — | DATA | No | Yes |
| `0x7510b4` | CTaskComplexPartnerShove::~CTaskComplexPartnerShove | CTaskComplexPartnerShove | COMPUTED_CALL | Yes | Yes |
| `0x750758` | CTaskComplexPartnerChat::~CTaskComplexPartnerChat | CTaskComplexPartnerChat | COMPUTED_CALL | Yes | Yes |
| `0x7506e4` | CTaskComplexPartnerChat::~CTaskComplexPartnerChat | CTaskComplexPartnerChat | COMPUTED_CALL | Yes | Yes |
| `0x74fcd0` | CTaskComplexPartnerDeal::~CTaskComplexPartnerDeal | CTaskComplexPartnerDeal | COMPUTED_CALL | Yes | Yes |
| `0x74ffd8` | CTaskComplexPartnerGreet::~CTaskComplexPartnerGreet | CTaskComplexPartnerGreet | COMPUTED_CALL | Yes | Yes |
| `0x74f19c` | CTaskComplexPartner::~CTaskComplexPartner | CTaskComplexPartner | COMPUTED_CALL | Yes | Yes |
| `0x93a870` | — | — | DATA | No | Yes |
| `0x93a900` | — | — | DATA | No | Yes |
| `0x93a990` | — | — | DATA | No | Yes |
| `0x93aa20` | — | — | DATA | No | Yes |
| `0x93ab28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPartner::RemoveStreamedAnims | CTaskComplexPartner | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPartner`

```mermaid
classDiagram
    class CTaskComplexPartner {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        anon_enum_32 PartnerState_e
        char[32] m_idString
        int32 m_taskType
        ~CTaskComplexPartner()
        ~CTaskComplexPartner()
        CTaskComplexPartner()
        virtual ~CTaskComplexPartner()
        virtual ~CTaskComplexPartner()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a7f0`
