# Function: `InternalReplaces`

> **Qualified Name:** `CHIDJoystick::InternalReplaces`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447568` |
| **Signature** | `bool InternalReplaces(CHIDJoystick * this, HIDMapping Mapping)` |
| **Return Type** | `bool` |
| **Namespace** | `CHIDJoystick` |
| **Class** | `CHIDJoystick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x447568` .. `0x4475ab` |

## Function Metadata

**Comment:**

HIDJoystick.cpp:132
DWARF DIE: 28d93c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool InternalReplaces(CHIDJoystick * this, HIDMapping Mapping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x447568
 * Qualified namespace: CHIDJoystick
 * Class / struct (namespace): CHIDJoystick
 * Signature: bool InternalReplaces(CHIDJoystick * this, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: CHIDJoystick * | CHIDJoystick
 * TYPE: HIDMapping | HIDMapping
 * TYPE: int | int
 */

/* HIDJoystick.cpp:132
   DWARF DIE: 28d93c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool InternalReplaces(CHIDJoystick * this, HIDMapping Mapping) */

bool __thiscall CHIDJoystick::InternalReplaces(CHIDJoystick *this,HIDMapping Mapping)

{
  int iVar1;
  
  if (!CCheat::m_bShowMappings) {
    switch(Mapping) {
    case HID_MAPPING_RADIO_PREV_STATION:
    case HID_MAPPING_RADIO_NEXT_STATION:
    case HID_MAPPING_VITAL_STATS:
    case HID_MAPPING_NEXT_WEAPON:
    case HID_MAPPING_RADAR:
    case HID_MAPPING_MISSION_START_AND_CANCEL:
    case HID_MAPPING_WEAPON_ZOOM_IN:
    case HID_MAPPING_WEAPON_ZOOM_OUT:
    case HID_MAPPING_MAGNET:
    case HID_MAPPING_SKIP_CUTSCENE:
    case HID_MAPPING_GANG_RECRUIT:
    case HID_MAPPING_GANG_IGNORE:
    case HID_MAPPING_GANG_FOLLOW:
    case HID_MAPPING_GANG_HOLD_POSITION:
    case HID_MAPPING_DROP_CRANE:
    case HID_MAPPING_ACCEPT:
    case HID_MAPPING_CANCEL:
    case HID_MAPPING_GRAB:
    case HID_MAPPING_STINGER:
    case HID_MAPPING_MENU_LEFT:
    case HID_MAPPING_MENU_RIGHT:
    case HID_MAPPING_MENU_ACCEPT:
    case HID_MAPPING_MENU_BACK:
    case HID_MAPPING_GYM_ACTION:
    case HID_MAPPING_GYM_EASIER_LEVEL:
    case HID_MAPPING_GYM_HARDER_LEVEL:
    case HID_MAPPING_BLACK_JACK_SPLIT:
    case HID_MAPPING_BLACK_JACK_DOUBLE:
    case HID_MAPPING_BLACK_JACK_HIT:
    case HID_MAPPING_BLACK_JACK_STAND:
    case HID_MAPPING_PLACE_BET:
    case HID_MAPPING_REMOVE_BET:
    case HID_MAPPING_HELICOPTER_MAGNET_UP:
    case HID_MAPPING_HELICOPTER_MAGNET_DOWN:
      break;
    default:
                    /* WARNING: Could not recover jumptable at 0x004475a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(this->super_CHID)._vptr_CHID)();
      return SUB41(iVar1,0);
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x447574` | **CBRANCH** | `` | `(ram, 0x447598, 1), (unique, 0x10000024, 1)` | Conditional branch based on boolean condition |
| 1 | `0x447574` | **BOOL_NEGATE** | `(unique, 0x10000024, 1)` | `(ram, 0xa76972, 1)` | Boolean NOT (logical negation) |
| 2 | `0x447594` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 3 | `0x44759c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x44759c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x44759c` | **COPY** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1)` | Direct copy/assignment of a value |
| 6 | `0x4475a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001c, 8)` | Load value from memory address |
| 7 | `0x4475a0` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4475a0` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(unique, 0x10000013, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4475a4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 10 | `0x4475a8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x4475a8` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x4475a8` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x4475a8` | **INDIRECT** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4475a8` | **COPY** | `(ram, 0xa76972, 1)` | `(ram, 0xa76972, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 133 | 133 | 0 |
| Mapping | (register, 0x4008, 4) | ? | — | 45 | 45 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 51 | 106 | 55 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDJoystick * | 1 |
| Mapping | HIDMapping | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 35 | Edges: 34

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x447568 | — |
| block_1 | BlockNode | B1 | 0x447578 | — |
| block_2 | BlockNode | B2 | 0x4475a0 | — |
| block_3 | BlockNode | B3 | 0x447598 | — |
| stmt_0 | StmtNode | branch | 0x447574 | 0 |
| expr_1 | ExprNode | None (ram, 0x447598, 1), (unique, 0x10000024, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x447574 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 1) (ram, 0xa76972, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x447594 | 2 |
| expr_5 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | return | 0x44759c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x44759c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x44759c | 5 |
| expr_11 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1) | — | — |
| stmt_12 | StmtNode | load | 0x4475a0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4475a0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4475a0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001c, 8) (unique, 0x10000013, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4475a4 | 9 |
| expr_19 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | call | 0x4475a8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8) | — | — |
| stmt_22 | StmtNode | return | 0x4475a8 | 11 |
| expr_23 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4475a8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4475a8 | 13 |
| expr_27 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1), (const, 0x33, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4475a8 | 14 |
| expr_29 | ExprNode | (ram, 0xa76972, 1) (ram, 0xa76972, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x447574 | if ((unique, 0x10000024, 1)) goto (ram, 0x447598, 1) |  | (ram, 0x447598, 1), (unique, 0x10000024, 1) | inferred |
| 1 | 0x447574 | (unique, 0x10000024, 1) = bool_negate((ram, 0xa76972, 1)) | (unique, 0x10000024, 1) | (ram, 0xa76972, 1) | inferred |
| 2 | 0x447594 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 3 | 0x44759c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x44759c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x44759c | (ram, 0xa76972, 1) = copy((ram, 0xa76972, 1)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1) | inferred |
| 6 | 0x4475a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001c, 8) | exact |
| 7 | 0x4475a0 | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4475a0 | (unique, 0x1000001c, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (unique, 0x10000013, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4475a4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 10 | 0x4475a8 | (register, 0x4000, 4) = (register, 0x4010, 8)() | (register, 0x4000, 4) | (register, 0x4010, 8) | inferred |
| 11 | 0x4475a8 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 12 | 0x4475a8 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x4475a8 | (ram, 0xa76972, 1) = indirect((ram, 0xa76972, 1), (const, 0x33, 4)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1), (const, 0x33, 4) | inferred |
| 14 | 0x4475a8 | (ram, 0xa76972, 1) = copy((ram, 0xa76972, 1)) | (ram, 0xa76972, 1) | (ram, 0xa76972, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x447568\n0x447574"]
    BB1["Block 1\n0x447578\n0x447594"]
    BB2["Block 2\n0x4475a0\n0x4475a8"]
    BB3["Block 3\n0x447598\n0x44759c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch"| BB3
    BB1 -->|"branch"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447568 | 0x447574 | 0 | 2 |
| 1 | 0x447578 | 0x447594 | 1 | 2 |
| 2 | 0x4475a0 | 0x4475a8 | 1 | 0 |
| 3 | 0x447598 | 0x44759c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x447568\n0x447577"]
    BB1["Block 1\n0x447578\n0x447583"]
    BB2["Block 2\n0x447584\n0x447593"]
    BB3["Block 3\n0x447594\n0x447597"]
    BB4["Block 4\n0x447598\n0x44759f"]
    BB5["Block 5\n0x4475a0\n0x4475ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x447568 | 0x447577 | 4 |
| 1 | 0x447578 | 0x447583 | 3 |
| 2 | 0x447584 | 0x447593 | 4 |
| 3 | 0x447594 | 0x447597 | 1 |
| 4 | 0x447598 | 0x44759f | 2 |
| 5 | 0x4475a0 | 0x4475ab | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| indirect_branch | 1 | 0x447594 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDJoystick * |
| parameter | Mapping | HIDMapping |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InternalReplaces["InternalReplaces"]
    None_callee[""]
    InternalReplaces --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x4475a8` | Yes | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e420` | — | — | INDIRECTION | No | Yes |
| `0x8a6278` | — | — | DATA | No | Yes |
| `0x925100` | — | — | DATA | No | Yes |
| `0x9251c0` | — | — | DATA | No | Yes |
| `0x925280` | — | — | DATA | No | Yes |
| `0x925340` | — | — | DATA | No | Yes |
| `0x925400` | — | — | DATA | No | Yes |
| `0x9254c0` | — | — | DATA | No | Yes |
| `0x925580` | — | — | DATA | No | Yes |
| `0x925640` | — | — | DATA | No | Yes |
| `0x925700` | — | — | DATA | No | Yes |
| `0x9257c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CHIDJoystick::InternalReplaces | CHIDJoystick | DATA | Yes | Yes |

## Class Context: `CHIDJoystick`

```mermaid
classDiagram
    class CHIDJoystick {
        CHID super_CHID
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetButtonID()
        AddMapping()
        CHIDJoystick()
        CHIDJoystick()
        virtual InternalDrawHelpIcon()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9250e8`
