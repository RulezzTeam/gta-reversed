# Function: `GetPlayerInfoForThisPlayerPed`

> **Qualified Name:** `CPlayerPed::GetPlayerInfoForThisPlayerPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c7a2c` |
| **Signature** | `CPlayerInfo * GetPlayerInfoForThisPlayerPed(CPlayerPed * this)` |
| **Return Type** | `CPlayerInfo *` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x6c7a2c` .. `0x6c7a57` |

## Function Metadata

**Comment:**

PlayerPed.cpp:4071
DWARF DIE: e1dcfd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CPlayerInfo * GetPlayerInfoForThisPlayerPed(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c7a2c
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: CPlayerInfo * GetPlayerInfoForThisPlayerPed(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPlayerInfo * | CPlayerInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:4071
   DWARF DIE: e1dcfd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CPlayerInfo * GetPlayerInfoForThisPlayerPed(CPlayerPed * this) */

CPlayerInfo * __thiscall CPlayerPed::GetPlayerInfoForThisPlayerPed(CPlayerPed *this)

{
  CPlayerInfo *pCVar1;
  
                    /* Unresolved local var: Int32 Loop@[???] */
  pCVar1 = CWorld::Players;
  if ((CWorld::Players[0].pPed != this) &&
     (pCVar1 = CWorld::Players + 1, CWorld::Players[1].pPed != this)) {
    pCVar1 = (CPlayerInfo *)0x0;
  }
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c7a30` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6c7a38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcdc738, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 2 | `0x6c7a3c` | **CBRANCH** | `` | `(ram, 0x6c7a50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6c7a44` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6c7a44` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000012, 8), (const, 0x1, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6c7a48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcdc910, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 6 | `0x6c7a4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6c7a4c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x6c7a50` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 9 | `0x6c7a50` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6c7a54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 11 | `0x6c7a54` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 12 | `0x6c7a54` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 9 | 28 | 19 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 54 | 63 | 9 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 35 | 54 | 19 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 37 | 54 | 17 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 2 | 54 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPlayerPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | 0x6c7a50 | COPY@0x6c7a50 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 31 | Edges: 30

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c7a2c | — |
| block_1 | BlockNode | B1 | 0x6c7a40 | — |
| block_2 | BlockNode | B2 | 0x6c7a4c | — |
| block_3 | BlockNode | B3 | 0x6c7a50 | — |
| stmt_0 | StmtNode | assignment | 0x6c7a30 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c7a38 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0xcdc738, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x6c7a3c | 2 |
| expr_5 | ExprNode | None (ram, 0x6c7a50, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c7a44 | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c7a44 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000012, 8), (const, 0x1, 8), (const, 0x1d8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c7a48 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (ram, 0xcdc910, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6c7a4c | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c7a4c | 7 |
| expr_15 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c7a50 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c7a50 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_20 | StmtNode | return | 0x6c7a54 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c7a54 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c7a54 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c7a30 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 1 | 0x6c7a38 | (register, 0x108, 1) = int_notequal((ram, 0xcdc738, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcdc738, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x6c7a3c | if ((register, 0x108, 1)) goto (ram, 0x6c7a50, 1) |  | (ram, 0x6c7a50, 1), (register, 0x108, 1) | inferred |
| 3 | 0x6c7a44 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 4 | 0x6c7a44 | (unique, 0x23700, 8) = ptradd((unique, 0x10000012, 8), (const, 0x1, 8), (const, 0x1d8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000012, 8), (const, 0x1, 8), (const, 0x1d8, 8) | inferred |
| 5 | 0x6c7a48 | (register, 0x108, 1) = int_notequal((ram, 0xcdc910, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcdc910, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x6c7a4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 7 | 0x6c7a4c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x6c7a50 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 9 | 0x6c7a50 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | inferred |
| 10 | 0x6c7a54 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x6c7a54 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 12 | 0x6c7a54 | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6c7a2c\n0x6c7a3c"]
    BB1["Block 1\n0x6c7a40\n0x6c7a4c"]
    BB2["Block 2\n0x6c7a4c\n0x6c7a4c"]
    BB3["Block 3\n0x6c7a50\n0x6c7a54"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c7a2c | 0x6c7a3c | 0 | 2 |
| 1 | 0x6c7a40 | 0x6c7a4c | 1 | 2 |
| 2 | 0x6c7a4c | 0x6c7a4c | 1 | 1 |
| 3 | 0x6c7a50 | 0x6c7a54 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6c7a2c\n0x6c7a3f"]
    BB1["Block 1\n0x6c7a40\n0x6c7a4f"]
    BB2["Block 2\n0x6c7a50\n0x6c7a57"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c7a2c | 0x6c7a3f | 5 |
| 1 | 0x6c7a40 | 0x6c7a4f | 4 |
| 2 | 0x6c7a50 | 0x6c7a57 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPlayerInfoForThisPlayerPed["GetPlayerInfoForThisPlayerPed"]
    GetPlayerInfoForThisPlayerPed_caller["GetPlayerInfoForThisPlayerPed"]
    GetPlayerInfoForThisPlayerPed_caller --> GetPlayerInfoForThisPlayerPed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPlayerInfoForThisPlayerPed` | `CPlayerPed` | `0x31e830` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9404c8` | — | — | DATA | No | Yes |
| `0x31e83c` | CPlayerPed::GetPlayerInfoForThisPlayerPed | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e178` | — | — | INDIRECTION | No | Yes |
| `0x8e7dc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CPlayerPed::GetPlayerInfoForThisPlayerPed | CPlayerPed | DATA | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
