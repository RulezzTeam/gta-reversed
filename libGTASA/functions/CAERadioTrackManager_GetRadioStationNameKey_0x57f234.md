# Function: `GetRadioStationNameKey`

> **Qualified Name:** `CAERadioTrackManager::GetRadioStationNameKey`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57f234` |
| **Signature** | `void GetRadioStationNameKey(CAERadioTrackManager * this, Int8 Station, char * KeyName)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x57f234` .. `0x57f293` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:1239
DWARF DIE: 8e1efe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetRadioStationNameKey(CAERadioTrackManager * this, Int8 Station, char * KeyName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57f234
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void GetRadioStationNameKey(CAERadioTrackManager * this, Int8 Station, char * KeyName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 */

/* AERadioTrackManager.cpp:1239
   DWARF DIE: 8e1efe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetRadioStationNameKey(CAERadioTrackManager * this, Int8 Station,
   char * KeyName) */

void __thiscall
CAERadioTrackManager::GetRadioStationNameKey(CAERadioTrackManager *this,Int8 Station,char *KeyName)

{
  if (Station == '\f') {
    builtin_strncpy(KeyName,"FEA_MP3",8);
    return;
  }
  if (Station == '\r') {
    builtin_strncpy(KeyName,"FEA_NON",8);
    return;
  }
  sprintf(KeyName,"FEA_R%d",Station + -1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57f238` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 1 | `0x57f23c` | **CBRANCH** | `` | `(ram, 0x57f260, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x57f240` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| 3 | `0x57f244` | **CBRANCH** | `` | `(ram, 0x57f278, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x57f258` | **CALLOTHER** | `(unique, 0x1000005e, 8)` | `(const, 0x10000000, 4), (const, 0x46f70e030057f258, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5 | `0x57f258` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (register, 0x4010, 8), (unique, 0x1000005e, 8...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6 | `0x57f25c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x57f270` | **CALLOTHER** | `(unique, 0x100000a6, 8)` | `(const, 0x10000000, 4), (const, 0xd9a9421b0057f270, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 8 | `0x57f270` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (register, 0x4010, 8), (unique, 0x100000a6, 8...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 9 | `0x57f274` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x57f278` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 11 | `0x57f27c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x7c200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12 | `0x57f290` | **CALL** | `` | `(ram, 0x32ef30, 8), (register, 0x4010, 8), (unique, 0x10000016, 8), (...` | Direct function call |
| 13 | `0x57f290` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x57f290` | **COPY** | `(unique, 0x10000016, 8)` | `(const, 0x84b3a0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| KeyName | (register, 0x4010, 8) | ? | — | 51 | 138 | 87 |
| Station | (register, 0x4008, 1) | ? | — | 7 | 37 | 30 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| KeyName | char * | 1 |
| Station | typedef Int8 char | 1 |
| this | CAERadioTrackManager * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57f234 | — |
| block_1 | BlockNode | B1 | 0x57f260 | — |
| block_2 | BlockNode | B2 | 0x57f240 | — |
| block_3 | BlockNode | B3 | 0x57f278 | — |
| block_4 | BlockNode | B4 | 0x57f248 | — |
| stmt_0 | StmtNode | assignment | 0x57f238 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0xc, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x57f23c | 1 |
| expr_3 | ExprNode | None (ram, 0x57f260, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x57f240 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0xd, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x57f244 | 3 |
| expr_7 | ExprNode | None (ram, 0x57f278, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x57f258 | 4 |
| expr_9 | ExprNode | (unique, 0x1000005e, 8) (const, 0x10000000, 4), (const, 0x46f70e030057f258, 8) | — | — |
| stmt_10 | StmtNode | call | 0x57f258 | 5 |
| expr_11 | ExprNode | None (const, 0x10000004, 4), (register, 0x4010, 8), (unique, 0x1000005e, 8), ... | — | — |
| stmt_12 | StmtNode | return | 0x57f25c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x57f270 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a6, 8) (const, 0x10000000, 4), (const, 0xd9a9421b0057f270, 8) | — | — |
| stmt_16 | StmtNode | call | 0x57f270 | 8 |
| expr_17 | ExprNode | None (const, 0x10000004, 4), (register, 0x4010, 8), (unique, 0x100000a6, 8), ... | — | — |
| stmt_18 | StmtNode | return | 0x57f274 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x57f278 | 10 |
| expr_21 | ExprNode | (unique, 0x7c200, 4) (register, 0x4008, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x57f27c | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (unique, 0x7c200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | call | 0x57f290 | 12 |
| expr_25 | ExprNode | None (ram, 0x32ef30, 8), (register, 0x4010, 8), (unique, 0x10000016, 8), (uni... | — | — |
| stmt_26 | StmtNode | return | 0x57f290 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x57f290 | 14 |
| expr_29 | ExprNode | (unique, 0x10000016, 8) (const, 0x84b3a0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57f238 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0xc, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0xc, 1) | inferred |
| 1 | 0x57f23c | if ((register, 0x108, 1)) goto (ram, 0x57f260, 1) |  | (ram, 0x57f260, 1), (register, 0x108, 1) | inferred |
| 2 | 0x57f240 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0xd, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0xd, 1) | inferred |
| 3 | 0x57f244 | if ((register, 0x108, 1)) goto (ram, 0x57f278, 1) |  | (ram, 0x57f278, 1), (register, 0x108, 1) | inferred |
| 4 | 0x57f258 | (unique, 0x1000005e, 8) = (const, 0x10000000, 4)((const, 0x46f70e030057f258, 8)) | (unique, 0x1000005e, 8) | (const, 0x10000000, 4), (const, 0x46f70e030057f258, 8) | inferred |
| 5 | 0x57f258 | (const, 0x10000004, 4)((register, 0x4010, 8), (unique, 0x1000005e, 8), (const, 0x8, 4)) |  | (const, 0x10000004, 4), (register, 0x4010, 8), (unique, 0x1000005e,... | inferred |
| 6 | 0x57f25c | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x57f270 | (unique, 0x100000a6, 8) = (const, 0x10000000, 4)((const, 0xd9a9421b0057f270, 8)) | (unique, 0x100000a6, 8) | (const, 0x10000000, 4), (const, 0xd9a9421b0057f270, 8) | inferred |
| 8 | 0x57f270 | (const, 0x10000004, 4)((register, 0x4010, 8), (unique, 0x100000a6, 8), (const, 0x8, 4)) |  | (const, 0x10000004, 4), (register, 0x4010, 8), (unique, 0x100000a6,... | inferred |
| 9 | 0x57f274 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x57f278 | (unique, 0x7c200, 4) = int_sext((register, 0x4008, 1)) | (unique, 0x7c200, 4) | (register, 0x4008, 1) | inferred |
| 11 | 0x57f27c | (unique, 0x78c00, 4) = (unique, 0x7c200, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x7c200, 4), (const, 0xffffffff, 4) | exact |
| 12 | 0x57f290 | (ram, 0x32ef30, 8)((register, 0x4010, 8), (unique, 0x10000016, 8), (unique, 0x78c00, 4)) |  | (ram, 0x32ef30, 8), (register, 0x4010, 8), (unique, 0x10000016, 8),... | inferred |
| 13 | 0x57f290 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x57f290 | (unique, 0x10000016, 8) = copy((const, 0x84b3a0, 8)) | (unique, 0x10000016, 8) | (const, 0x84b3a0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x57f234\n0x57f23c"]
    BB1["Block 1\n0x57f260\n0x57f274"]
    BB2["Block 2\n0x57f240\n0x57f244"]
    BB3["Block 3\n0x57f278\n0x57f290"]
    BB4["Block 4\n0x57f248\n0x57f25c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57f234 | 0x57f23c | 0 | 2 |
| 1 | 0x57f260 | 0x57f274 | 1 | 0 |
| 2 | 0x57f240 | 0x57f244 | 1 | 2 |
| 3 | 0x57f278 | 0x57f290 | 1 | 0 |
| 4 | 0x57f248 | 0x57f25c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x57f234\n0x57f23f"]
    BB1["Block 1\n0x57f240\n0x57f247"]
    BB2["Block 2\n0x57f248\n0x57f25f"]
    BB3["Block 3\n0x57f260\n0x57f277"]
    BB4["Block 4\n0x57f278\n0x57f28f"]
    BB5["Block 5\n0x57f290\n0x57f293"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57f234 | 0x57f23f | 3 |
| 1 | 0x57f240 | 0x57f247 | 2 |
| 2 | 0x57f248 | 0x57f25f | 6 |
| 3 | 0x57f260 | 0x57f277 | 6 |
| 4 | 0x57f278 | 0x57f28f | 6 |
| 5 | 0x57f290 | 0x57f293 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | KeyName | char * |
| parameter | Station | typedef Int8 char |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32ef30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetRadioStationNameKey["GetRadioStationNameKey"]
    GetRadioStationNameKey_caller["GetRadioStationNameKey"]
    GetRadioStationNameKey_caller --> GetRadioStationNameKey
    None_callee[""]
    GetRadioStationNameKey -->|"call"| None_callee
    None_callee[""]
    GetRadioStationNameKey -->|"call"| None_callee
    None_callee[""]
    GetRadioStationNameKey -->|"call"| None_callee
    None_callee[""]
    GetRadioStationNameKey -->|"call"| None_callee
    sprintf_callee["sprintf"]
    GetRadioStationNameKey -->|"call"| sprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRadioStationNameKey` | `CAERadioTrackManager` | `0x322a70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x57f258` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x57f258` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x57f270` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x57f270` | No | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x57f290` | No | Yes | sprintf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9425e8` | — | — | DATA | No | Yes |
| `0x322a7c` | CAERadioTrackManager::GetRadioStationNameKey | CAERadioTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x876b20` | — | — | INDIRECTION | No | Yes |
| `0x8c88e8` | — | — | DATA | No | Yes |

## Class Context: `CAERadioTrackManager`

```mermaid
classDiagram
    class CAERadioTrackManager {
        Bool8 m_bStationChangePending
        Bool8 m_bDisplayNewStationName
        Bool8 m_bReadyToRetune
        Bool8 m_bPlayRadioDuringPause
        Bool8 m_bUseBassEnhance
        SetBassSetting()
        GetCurrentRadioStationID()
        SetRadioAutoRetuneOnOff()
        StartRadio()
        Service()
    }
    note "No inheritance relations found"
```

