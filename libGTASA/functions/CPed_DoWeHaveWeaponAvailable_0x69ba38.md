# Function: `DoWeHaveWeaponAvailable`

> **Qualified Name:** `CPed::DoWeHaveWeaponAvailable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69ba38` |
| **Signature** | `bool DoWeHaveWeaponAvailable(CPed * this, eWeaponType weaponType)` |
| **Return Type** | `bool` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x69ba38` .. `0x69ba8b` |

## Function Metadata

**Comment:**

Ped.cpp:6705
DWARF DIE: d56a2b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool DoWeHaveWeaponAvailable(CPed * this, eWeaponType weaponType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69ba38
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: bool DoWeHaveWeaponAvailable(CPed * this, eWeaponType weaponType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6705
   DWARF DIE: d56a2b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool DoWeHaveWeaponAvailable(CPed * this, eWeaponType weaponType) */

bool __thiscall CPed::DoWeHaveWeaponAvailable(CPed *this,eWeaponType weaponType)

{
  bool bVar1;
  CWeaponInfo *pCVar2;
  
                    /* Unresolved local var: int32 slot@[???] */
                    /* Begin: inline int32 GetWeaponSlot(CPed * this, eWeaponType weaponType) */
  pCVar2 = CWeaponInfo::GetWeaponInfo(weaponType,'\x01');
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  if ((pCVar2->m_nWeaponSlot == -1) ||
     (this->m_WeaponSlots[pCVar2->m_nWeaponSlot].m_eWeaponType != weaponType)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69ba54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1)` | Direct function call |
| 1 | `0x69ba58` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x69ba58` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x69ba58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x69ba5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 5 | `0x69ba60` | **CBRANCH** | `` | `(ram, 0x69ba7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x69ba68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8)` | Load value from memory address |
| 7 | `0x69ba68` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x69ba68` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x69ba68` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x69ba6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 11 | `0x69ba70` | **CBRANCH** | `` | `(ram, 0x69ba7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x69ba74` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 13 | `0x69ba78` | **BRANCH** | `` | `(ram, 0x69ba80, 1)` | Unconditional jump to target address |
| 14 | `0x69ba7c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x69ba80` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x69ba88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x69ba88` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 24 | 156 | 132 |
| bVar1 | (register, 0x4000, 1) | ? | — | 123 | 155 | 32 |
| bVar1 | (register, 0x4000, 1) | ? | — | 153 | 155 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 154 | 155 | 1 |
| this | (register, 0x4000, 8) | ? | — | 159 | 159 | 0 |
| weaponType | (register, 0x4008, 4) | ? | — | 24 | 54 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| weaponType | eWeaponType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x69ba80 | COPY@0x69ba88 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69ba38 | — |
| block_1 | BlockNode | B1 | 0x69ba64 | — |
| block_2 | BlockNode | B2 | 0x69ba7c | — |
| block_3 | BlockNode | B3 | 0x69ba74 | — |
| block_4 | BlockNode | B4 | 0x69ba80 | — |
| stmt_0 | StmtNode | call | 0x69ba54 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | load | 0x69ba58 | 1 |
| expr_3 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69ba58 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x69ba58 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69ba5c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x69ba60 | 5 |
| expr_11 | ExprNode | None (ram, 0x69ba7c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x69ba68 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000003d, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69ba68 | 7 |
| expr_15 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69ba68 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x69ba68 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69ba6c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x69ba70 | 11 |
| expr_23 | ExprNode | None (ram, 0x69ba7c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x69ba74 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x69ba78 | 13 |
| expr_27 | ExprNode | None (ram, 0x69ba80, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x69ba7c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x69ba80 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | return | 0x69ba88 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x69ba88 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69ba54 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((register, 0x4008, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1) | inferred |
| 1 | 0x69ba58 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x69ba58 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 3 | 0x69ba58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 4 | 0x69ba5c | (register, 0x108, 1) = int_equal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 5 | 0x69ba60 | if ((register, 0x108, 1)) goto (ram, 0x69ba7c, 1) |  | (ram, 0x69ba7c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x69ba68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000003d, 8) | exact |
| 7 | 0x69ba68 | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 8 | 0x69ba68 | (unique, 0xc000, 8) = ptradd((unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 9 | 0x69ba68 | (unique, 0x1000003d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x69ba6c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 11 | 0x69ba70 | if ((register, 0x108, 1)) goto (ram, 0x69ba7c, 1) |  | (ram, 0x69ba7c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x69ba74 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 13 | 0x69ba78 | branch((ram, 0x69ba80, 1)) |  | (ram, 0x69ba80, 1) | inferred |
| 14 | 0x69ba7c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x69ba80 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 16 | 0x69ba88 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x69ba88 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x69ba38\n0x69ba60"]
    BB1["Block 1\n0x69ba64\n0x69ba70"]
    BB2["Block 2\n0x69ba7c\n0x69ba7c"]
    BB3["Block 3\n0x69ba74\n0x69ba78"]
    BB4["Block 4\n0x69ba80\n0x69ba88"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69ba38 | 0x69ba60 | 0 | 2 |
| 1 | 0x69ba64 | 0x69ba70 | 1 | 2 |
| 2 | 0x69ba7c | 0x69ba7c | 2 | 1 |
| 3 | 0x69ba74 | 0x69ba78 | 1 | 1 |
| 4 | 0x69ba80 | 0x69ba88 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x69ba38\n0x69ba63"]
    BB1["Block 1\n0x69ba64\n0x69ba73"]
    BB2["Block 2\n0x69ba74\n0x69ba7b"]
    BB3["Block 3\n0x69ba7c\n0x69ba7f"]
    BB4["Block 4\n0x69ba80\n0x69ba8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69ba38 | 0x69ba63 | 11 |
| 1 | 0x69ba64 | 0x69ba73 | 4 |
| 2 | 0x69ba74 | 0x69ba7b | 2 |
| 3 | 0x69ba7c | 0x69ba7f | 1 |
| 4 | 0x69ba80 | 0x69ba8b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | weaponType | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DoWeHaveWeaponAvailable["DoWeHaveWeaponAvailable"]
    DoWeHaveWeaponAvailable_caller["DoWeHaveWeaponAvailable"]
    DoWeHaveWeaponAvailable_caller --> DoWeHaveWeaponAvailable
    GetWeaponInfo_callee["GetWeaponInfo"]
    DoWeHaveWeaponAvailable -->|"call"| GetWeaponInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoWeHaveWeaponAvailable` | `CPed` | `0x32bbb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x69ba54` | No | Yes | GetWeaponInfo |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946e88` | — | — | DATA | No | Yes |
| `0x32bbbc` | CPed::DoWeHaveWeaponAvailable | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87ccf0` | — | — | INDIRECTION | No | Yes |
| `0x8e2938` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::DoWeHaveWeaponAvailable | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
