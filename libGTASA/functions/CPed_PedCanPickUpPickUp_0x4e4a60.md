# Function: `PedCanPickUpPickUp`

> **Qualified Name:** `CPed::PedCanPickUpPickUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e4a60` |
| **Signature** | `bool PedCanPickUpPickUp(CPed * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x4e4a60` .. `0x4e4ab3` |

## Function Metadata

**Comment:**

pickups.cpp:4804
DWARF DIE: 5bbc38
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool PedCanPickUpPickUp(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e4a60
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: bool PedCanPickUpPickUp(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* pickups.cpp:4804
   DWARF DIE: 5bbc38
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool PedCanPickUpPickUp(CPed * this) */

bool __thiscall CPed::PedCanPickUpPickUp(CPed *this)

{
  bool bVar1;
  CTask *pCVar2;
  
  pCVar2 = CPedIntelligence::FindTaskByType
                     (((CWorld::Players[0].pPed)->super_CPed).m_pPedIntelligence,0x2bd);
  if (pCVar2 == (CTask *)0x0) {
    pCVar2 = CPedIntelligence::FindTaskByType
                       (((CWorld::Players[0].pPed)->super_CPed).m_pPedIntelligence,0x640);
    bVar1 = pCVar2 == (CTask *)0x0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e4a7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4e4a7c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4e4a7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001a, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4e4a80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2bd, 4)` | Direct function call |
| 4 | `0x4e4a80` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4e4a84` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x4e4a84` | **CBRANCH** | `` | `(ram, 0x4e4a90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4e4a88` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x4e4a8c` | **BRANCH** | `` | `(ram, 0x4e4aa8, 1)` | Unconditional jump to target address |
| 9 | `0x4e4a98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x4e4a98` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4e4a98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002a, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4e4a9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x640, 4)` | Direct function call |
| 13 | `0x4e4a9c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4e4aa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x4e4aa8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4e4aa8` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4e4ab0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x4e4ab0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 19 | `0x4e4ab0` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| bVar1 | (register, 0x108, 1) | ? | — | 54 | 121 | 67 |
| bVar1 | (register, 0x4000, 1) | ? | — | 96 | 121 | 25 |
| bVar1 | (register, 0x4000, 1) | ? | — | 121 | 122 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 25 | 26 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 48 | 54 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x4e4aa8 | COPY@0x4e4ab0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 45 | Edges: 44

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e4a60 | — |
| block_1 | BlockNode | B1 | 0x4e4a90 | — |
| block_2 | BlockNode | B2 | 0x4e4a88 | — |
| block_3 | BlockNode | B3 | 0x4e4aa8 | — |
| stmt_0 | StmtNode | load | 0x4e4a7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e4a7c | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e4a7c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001a, 8), (const, 0x538, 8) | — | — |
| stmt_6 | StmtNode | call | 0x4e4a80 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2b... | — | — |
| stmt_8 | StmtNode | assignment | 0x4e4a80 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x19, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e4a84 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x4e4a84 | 6 |
| expr_13 | ExprNode | None (ram, 0x4e4a90, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e4a88 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x4e4a8c | 8 |
| expr_17 | ExprNode | None (ram, 0x4e4aa8, 1) | — | — |
| stmt_18 | StmtNode | load | 0x4e4a98 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e4a98 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002a, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e4a98 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002a, 8), (const, 0x538, 8) | — | — |
| stmt_24 | StmtNode | call | 0x4e4a9c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x64... | — | — |
| stmt_26 | StmtNode | assignment | 0x4e4a9c | 13 |
| expr_27 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x30, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e4aa0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e4aa8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e4aa8 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_34 | StmtNode | return | 0x4e4ab0 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e4ab0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e4ab0 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e4a7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4e4a7c | (unique, 0x1000001a, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4e4a7c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001a, 8), (const, 0x538, 8) | inferred |
| 3 | 0x4e4a80 | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x2bd, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2bd, 4) | inferred |
| 4 | 0x4e4a80 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x19, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x19, 4) | inferred |
| 5 | 0x4e4a84 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4e4a84 | if ((unique, 0x31600, 1)) goto (ram, 0x4e4a90, 1) |  | (ram, 0x4e4a90, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x4e4a88 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x4e4a8c | branch((ram, 0x4e4aa8, 1)) |  | (ram, 0x4e4aa8, 1) | inferred |
| 9 | 0x4e4a98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x4e4a98 | (unique, 0x1000002a, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4e4a98 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002a, 8), (const, 0x538, 8) | inferred |
| 12 | 0x4e4a9c | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x640, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x640, 4) | inferred |
| 13 | 0x4e4a9c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x30, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x30, 4) | inferred |
| 14 | 0x4e4aa0 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4e4aa8 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4e4aa8 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 17 | 0x4e4ab0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x4e4ab0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 19 | 0x4e4ab0 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4e4a60\n0x4e4a84"]
    BB1["Block 1\n0x4e4a90\n0x4e4aa4"]
    BB2["Block 2\n0x4e4a88\n0x4e4a8c"]
    BB3["Block 3\n0x4e4aa8\n0x4e4ab0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e4a60 | 0x4e4a84 | 0 | 2 |
| 1 | 0x4e4a90 | 0x4e4aa4 | 1 | 1 |
| 2 | 0x4e4a88 | 0x4e4a8c | 1 | 1 |
| 3 | 0x4e4aa8 | 0x4e4ab0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4e4a60\n0x4e4a87"]
    BB1["Block 1\n0x4e4a88\n0x4e4a8f"]
    BB2["Block 2\n0x4e4a90\n0x4e4aa7"]
    BB3["Block 3\n0x4e4aa8\n0x4e4ab3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e4a60 | 0x4e4a87 | 10 |
| 1 | 0x4e4a88 | 0x4e4a8f | 2 |
| 2 | 0x4e4a90 | 0x4e4aa7 | 6 |
| 3 | 0x4e4aa8 | 0x4e4ab3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PedCanPickUpPickUp["PedCanPickUpPickUp"]
    FindTaskByType_callee["FindTaskByType"]
    PedCanPickUpPickUp -->|"call"| FindTaskByType_callee
    FindTaskByType_callee["FindTaskByType"]
    PedCanPickUpPickUp -->|"call"| FindTaskByType_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x4e4a80` | No | Yes | FindTaskByType |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x4e4a9c` | No | Yes | FindTaskByType |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872558` | — | — | INDIRECTION | No | Yes |
| `0x8b7618` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::PedCanPickUpPickUp | CPed | WRITE | Yes | Yes |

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
