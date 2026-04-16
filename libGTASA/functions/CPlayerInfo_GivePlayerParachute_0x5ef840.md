# Function: `GivePlayerParachute`

> **Qualified Name:** `CPlayerInfo::GivePlayerParachute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ef840` |
| **Signature** | `void GivePlayerParachute(CPlayerInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerInfo` |
| **Class** | `CPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x5ef840` .. `0x5ef89b` |

## Function Metadata

**Comment:**

player.cpp:2178
DWARF DIE: a4c65f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GivePlayerParachute(CPlayerInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ef840
 * Qualified namespace: CPlayerInfo
 * Class / struct (namespace): CPlayerInfo
 * Signature: void GivePlayerParachute(CPlayerInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * TYPE: CPlayerInfo * | CPlayerInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:2178
   DWARF DIE: a4c65f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GivePlayerParachute(CPlayerInfo * this) */

void __thiscall CPlayerInfo::GivePlayerParachute(CPlayerInfo *this)

{
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
  if ((this->m_nRequireParachuteTimer != 0) &&
     (CStreaming::ms_aInfoForModel[0x173].m_status == '\x01')) {
    CPed::GiveWeapon(&this->pPed->super_CPed,WEAPONTYPE_PARACHUTE,1,true);
    (this->pPed->super_CPed).m_eStoredWeapon = WEAPONTYPE_PARACHUTE;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ef850` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5ef850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1d4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ef854` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x5ef854` | **CBRANCH** | `` | `(ram, 0x5ef890, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5ef868` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 5 | `0x5ef86c` | **CBRANCH** | `` | `(ram, 0x5ef890, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5ef870` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000017, 8)` | Load value from memory address |
| 7 | `0x5ef870` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5ef884` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x1000003f, 8), (const, 0x2e, 4), (const...` | Direct function call |
| 9 | `0x5ef884` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5ef884` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x5ef888` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001f, 8)` | Load value from memory address |
| 12 | `0x5ef888` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5ef88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2e, 4)` | Store value to memory address |
| 14 | `0x5ef88c` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5ef88c` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5ef88c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000027, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5ef890` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5ef898` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x5ef898` | **COPY** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 146 | 148 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 45 | Edges: 44

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ef840 | — |
| block_1 | BlockNode | B1 | 0x5ef858 | — |
| block_2 | BlockNode | B2 | 0x5ef870 | — |
| block_3 | BlockNode | B3 | 0x5ef890 | — |
| stmt_0 | StmtNode | load | 0x5ef850 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ef850 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1d4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ef854 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x5ef854 | 3 |
| expr_7 | ExprNode | None (ram, 0x5ef890, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ef868 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0x9f3e90, 1), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x5ef86c | 5 |
| expr_11 | ExprNode | None (ram, 0x5ef890, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5ef870 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000017, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ef870 | 7 |
| expr_15 | ExprNode | (unique, 0x10000017, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x5ef884 | 8 |
| expr_17 | ExprNode | None (ram, 0x324800, 8), (unique, 0x1000003f, 8), (const, 0x2e, 4), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x5ef884 | 9 |
| expr_19 | ExprNode | (ram, 0x9f3e90, 1) (ram, 0x9f3e90, 1), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ef884 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x5ef888 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001f, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ef888 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x5ef88c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ef88c | 14 |
| expr_29 | ExprNode | (ram, 0x9f3e90, 1) (ram, 0x9f3e90, 1), (const, 0x3a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ef88c | 15 |
| expr_31 | ExprNode | (unique, 0x10000027, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ef88c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000027, 8), (const, 0x8d0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ef890 | 17 |
| expr_35 | ExprNode | (ram, 0x9f3e90, 1) (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1) | — | — |
| stmt_36 | StmtNode | return | 0x5ef898 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ef898 | 19 |
| expr_39 | ExprNode | (ram, 0x9f3e90, 1) (ram, 0x9f3e90, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ef850 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5ef850 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1d4, 8) | inferred |
| 2 | 0x5ef854 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x5ef854 | if ((unique, 0x31500, 1)) goto (ram, 0x5ef890, 1) |  | (ram, 0x5ef890, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5ef868 | (register, 0x108, 1) = int_equal((ram, 0x9f3e90, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f3e90, 1), (const, 0x1, 1) | inferred |
| 5 | 0x5ef86c | if ((register, 0x108, 1)) goto (ram, 0x5ef890, 1) |  | (ram, 0x5ef890, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5ef870 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000017, 8) | exact |
| 7 | 0x5ef870 | (unique, 0x10000017, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000017, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5ef884 | (ram, 0x324800, 8)((unique, 0x1000003f, 8), (const, 0x2e, 4), (const, 0x1, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x1000003f, 8), (const, 0x2e, 4), (con... | inferred |
| 9 | 0x5ef884 | (ram, 0x9f3e90, 1) = indirect((ram, 0x9f3e90, 1), (const, 0x36, 4)) | (ram, 0x9f3e90, 1) | (ram, 0x9f3e90, 1), (const, 0x36, 4) | inferred |
| 10 | 0x5ef884 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 11 | 0x5ef888 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001f, 8) | exact |
| 12 | 0x5ef888 | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5ef88c | *((unique, 0xc000, 8)) = (const, 0x2e, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2e, 4) | exact |
| 14 | 0x5ef88c | (ram, 0x9f3e90, 1) = indirect((ram, 0x9f3e90, 1), (const, 0x3a, 4)) | (ram, 0x9f3e90, 1) | (ram, 0x9f3e90, 1), (const, 0x3a, 4) | inferred |
| 15 | 0x5ef88c | (unique, 0x10000027, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5ef88c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x8d0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000027, 8), (const, 0x8d0, 8) | inferred |
| 17 | 0x5ef890 | (ram, 0x9f3e90, 1) = phi((ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)) | (ram, 0x9f3e90, 1) | (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1) | inferred |
| 18 | 0x5ef898 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x5ef898 | (ram, 0x9f3e90, 1) = copy((ram, 0x9f3e90, 1)) | (ram, 0x9f3e90, 1) | (ram, 0x9f3e90, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5ef840\n0x5ef854"]
    BB1["Block 1\n0x5ef858\n0x5ef86c"]
    BB2["Block 2\n0x5ef870\n0x5ef88c"]
    BB3["Block 3\n0x5ef890\n0x5ef898"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ef840 | 0x5ef854 | 0 | 2 |
| 1 | 0x5ef858 | 0x5ef86c | 1 | 2 |
| 2 | 0x5ef870 | 0x5ef88c | 1 | 1 |
| 3 | 0x5ef890 | 0x5ef898 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5ef840\n0x5ef857"]
    BB1["Block 1\n0x5ef858\n0x5ef86f"]
    BB2["Block 2\n0x5ef870\n0x5ef88f"]
    BB3["Block 3\n0x5ef890\n0x5ef89b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ef840 | 0x5ef857 | 6 |
| 1 | 0x5ef858 | 0x5ef86f | 6 |
| 2 | 0x5ef870 | 0x5ef88f | 8 |
| 3 | 0x5ef890 | 0x5ef89b | 3 |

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
| parameter | this | CPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324800, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GivePlayerParachute["GivePlayerParachute"]
    GiveWeapon_callee["GiveWeapon"]
    GivePlayerParachute -->|"call"| GiveWeapon_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GiveWeapon` | `CPed` | `0x324800` | `0x5ef884` | No | Yes | GiveWeapon |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879090` | — | — | INDIRECTION | No | Yes |
| `0x8d2578` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerInfo::GivePlayerParachute | CPlayerInfo | WRITE | Yes | Yes |

## Class Context: `CPlayerInfo`

```mermaid
classDiagram
    class CPlayerInfo {
        CPlayerPed * pPed
        CPlayerPedData PlayerPedData
        CVehicle * pRemoteVehicle
        CVehicle * pSpecCar
        Int32 Score
        IsRestartingAfterDeath()
        GetPos()
        BlowUpRCBuggy()
        DeletePlayerSkin()
        ArrestPlayer()
    }
    note "No inheritance relations found"
```

