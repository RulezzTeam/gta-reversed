# Function: `ClearGameCheatsList`

> **Qualified Name:** `CCheat::ClearGameCheatsList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c3ed0` |
| **Signature** | `void ClearGameCheatsList(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x4c3ed0` .. `0x4c3f1f` |

## Function Metadata

**Comment:**

cheat.cpp:3381
DWARF DIE: 51c657
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c3ed0
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void ClearGameCheatsList(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteWidget @ 0x328fd0 | CTouchInterface
 * CALLEE: EndUserPause @ 0x31f800 | CTimer
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ClearWeaponTarget @ 0x31a4c0 | CPlayerPed
 * TYPE: HIDInputType | HIDInputType
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:3381
   DWARF DIE: 51c657
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::ClearGameCheatsList(void)

{
  HIDInputType HVar1;
  CPlayerPed *this;
  
                    /* Begin: inline float GetScroll(void) */
  CPad::m_fLastCheatScroll = CWidgetListText::m_fLastScroll;
  CTouchInterface::DeleteWidget(WIDGET_CHEATS);
                    /* Begin: inline void EndPause(void) */
  CTimer::EndUserPause();
  HVar1 = CHID::GetInputType();
  if (HVar1 == HID_INPUT_TYPE_JOYPAD) {
    this = FindPlayerPed(-1);
    CPlayerPed::ClearWeaponTarget(this);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c3ef0` | **COPY** | `(ram, 0xa809b4, 4)` | `(ram, 0x9ea1dc, 4)` | Direct copy/assignment of a value |
| 1 | `0x4c3ef4` | **CALL** | `` | `(ram, 0x328fd0, 8), (const, 0x9a, 4)` | Direct function call |
| 2 | `0x4c3ef4` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4c3ef4` | **INDIRECT** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4c3ef8` | **CALL** | `` | `(ram, 0x31f800, 8)` | Direct function call |
| 5 | `0x4c3ef8` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4c3ef8` | **INDIRECT** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4c3efc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 8 | `0x4c3efc` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4c3efc` | **INDIRECT** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4c3f00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 11 | `0x4c3f04` | **CBRANCH** | `` | `(ram, 0x4c3f18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4c3f0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 13 | `0x4c3f0c` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4c3f0c` | **INDIRECT** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4c3f14` | **CALL** | `` | `(ram, 0x31a4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x4c3f14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x4c3f14` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4c3f14` | **COPY** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4)` | Direct copy/assignment of a value |
| 19 | `0x4c3f14` | **INDIRECT** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4c3f14` | **COPY** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4)` | Direct copy/assignment of a value |
| 21 | `0x4c3f1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x4c3f1c` | **COPY** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4)` | Direct copy/assignment of a value |
| 23 | `0x4c3f1c` | **COPY** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| HVar1 | (register, 0x4000, 4) | ? | — | 24 | 30 | 6 |
| this | (register, 0x4000, 8) | ? | — | 39 | 47 | 8 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c3ed0 | — |
| block_1 | BlockNode | B1 | 0x4c3f18 | — |
| block_2 | BlockNode | B2 | 0x4c3f08 | — |
| stmt_0 | StmtNode | assignment | 0x4c3ef0 | 0 |
| expr_1 | ExprNode | (ram, 0xa809b4, 4) (ram, 0x9ea1dc, 4) | — | — |
| stmt_2 | StmtNode | call | 0x4c3ef4 | 1 |
| expr_3 | ExprNode | None (ram, 0x328fd0, 8), (const, 0x9a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c3ef4 | 2 |
| expr_5 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x14, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c3ef4 | 3 |
| expr_7 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (const, 0x14, 4) | — | — |
| stmt_8 | StmtNode | call | 0x4c3ef8 | 4 |
| expr_9 | ExprNode | None (ram, 0x31f800, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c3ef8 | 5 |
| expr_11 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x16, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c3ef8 | 6 |
| expr_13 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (const, 0x16, 4) | — | — |
| stmt_14 | StmtNode | call | 0x4c3efc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c3efc | 8 |
| expr_17 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x18, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c3efc | 9 |
| expr_19 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (const, 0x18, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c3f00 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4c3f04 | 11 |
| expr_23 | ExprNode | None (ram, 0x4c3f18, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | call | 0x4c3f0c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c3f0c | 13 |
| expr_27 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x27, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c3f0c | 14 |
| expr_29 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (const, 0x27, 4) | — | — |
| stmt_30 | StmtNode | call | 0x4c3f14 | 15 |
| expr_31 | ExprNode | None (ram, 0x31a4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | return | 0x4c3f14 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c3f14 | 17 |
| expr_35 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x2f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c3f14 | 18 |
| expr_37 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c3f14 | 19 |
| expr_39 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (const, 0x2f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c3f14 | 20 |
| expr_41 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4) | — | — |
| stmt_42 | StmtNode | return | 0x4c3f1c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c3f1c | 22 |
| expr_45 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c3f1c | 23 |
| expr_47 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c3ef0 | (ram, 0xa809b4, 4) = copy((ram, 0x9ea1dc, 4)) | (ram, 0xa809b4, 4) | (ram, 0x9ea1dc, 4) | inferred |
| 1 | 0x4c3ef4 | (ram, 0x328fd0, 8)((const, 0x9a, 4)) |  | (ram, 0x328fd0, 8), (const, 0x9a, 4) | inferred |
| 2 | 0x4c3ef4 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x14, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x14, 4) | inferred |
| 3 | 0x4c3ef4 | (ram, 0xa809b4, 4) = indirect((ram, 0xa809b4, 4), (const, 0x14, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (const, 0x14, 4) | inferred |
| 4 | 0x4c3ef8 | (ram, 0x31f800, 8)() |  | (ram, 0x31f800, 8) | inferred |
| 5 | 0x4c3ef8 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x16, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x16, 4) | inferred |
| 6 | 0x4c3ef8 | (ram, 0xa809b4, 4) = indirect((ram, 0xa809b4, 4), (const, 0x16, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (const, 0x16, 4) | inferred |
| 7 | 0x4c3efc | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 8 | 0x4c3efc | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x18, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x18, 4) | inferred |
| 9 | 0x4c3efc | (ram, 0xa809b4, 4) = indirect((ram, 0xa809b4, 4), (const, 0x18, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (const, 0x18, 4) | inferred |
| 10 | 0x4c3f00 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 11 | 0x4c3f04 | if ((register, 0x108, 1)) goto (ram, 0x4c3f18, 1) |  | (ram, 0x4c3f18, 1), (register, 0x108, 1) | inferred |
| 12 | 0x4c3f0c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 13 | 0x4c3f0c | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x27, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x27, 4) | inferred |
| 14 | 0x4c3f0c | (ram, 0xa809b4, 4) = indirect((ram, 0xa809b4, 4), (const, 0x27, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (const, 0x27, 4) | inferred |
| 15 | 0x4c3f14 | (ram, 0x31a4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31a4c0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x4c3f14 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x4c3f14 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x2f, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x2f, 4) | inferred |
| 18 | 0x4c3f14 | (ram, 0x9ea1dc, 4) = copy((ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4) | inferred |
| 19 | 0x4c3f14 | (ram, 0xa809b4, 4) = indirect((ram, 0xa809b4, 4), (const, 0x2f, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (const, 0x2f, 4) | inferred |
| 20 | 0x4c3f14 | (ram, 0xa809b4, 4) = copy((ram, 0xa809b4, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4) | inferred |
| 21 | 0x4c3f1c | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x4c3f1c | (ram, 0x9ea1dc, 4) = copy((ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4) | inferred |
| 23 | 0x4c3f1c | (ram, 0xa809b4, 4) = copy((ram, 0xa809b4, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c3ed0\n0x4c3f04"]
    BB1["Block 1\n0x4c3f18\n0x4c3f1c"]
    BB2["Block 2\n0x4c3f08\n0x4c3f14"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c3ed0 | 0x4c3f04 | 0 | 2 |
| 1 | 0x4c3f18 | 0x4c3f1c | 1 | 0 |
| 2 | 0x4c3f08 | 0x4c3f14 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c3ed0\n0x4c3f07"]
    BB1["Block 1\n0x4c3f08\n0x4c3f17"]
    BB2["Block 2\n0x4c3f18\n0x4c3f1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c3ed0 | 0x4c3f07 | 14 |
| 1 | 0x4c3f08 | 0x4c3f17 | 4 |
| 2 | 0x4c3f18 | 0x4c3f1f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328fd0, 8) |
| call_arg | callee: (ram, 0x31f800, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31a4c0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearGameCheatsList["ClearGameCheatsList"]
    DeleteWidget_callee["DeleteWidget"]
    ClearGameCheatsList -->|"call"| DeleteWidget_callee
    EndUserPause_callee["EndUserPause"]
    ClearGameCheatsList -->|"call"| EndUserPause_callee
    GetInputType_callee["GetInputType"]
    ClearGameCheatsList -->|"call"| GetInputType_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ClearGameCheatsList -->|"call"| FindPlayerPed_callee
    ClearWeaponTarget_callee["ClearWeaponTarget"]
    ClearGameCheatsList -->|"call"| ClearWeaponTarget_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteWidget` | `CTouchInterface` | `0x328fd0` | `0x4c3ef4` | No | Yes | DeleteWidget |
| `EndUserPause` | `CTimer` | `0x31f800` | `0x4c3ef8` | No | Yes | EndUserPause |
| `GetInputType` | `CHID` | `0x319b50` | `0x4c3efc` | No | Yes | GetInputType |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c3f0c` | No | Yes | FindPlayerPed |
| `ClearWeaponTarget` | `CPlayerPed` | `0x31a4c0` | `0x4c3f14` | No | Yes | ClearWeaponTarget |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871948` | — | — | INDIRECTION | No | Yes |
| `0x8b4330` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCheat::ClearGameCheatsList | CCheat | WRITE | Yes | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

