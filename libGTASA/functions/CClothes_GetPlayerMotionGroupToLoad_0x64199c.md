# Function: `GetPlayerMotionGroupToLoad`

> **Qualified Name:** `CClothes::GetPlayerMotionGroupToLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64199c` |
| **Signature** | `AssocGroupId GetPlayerMotionGroupToLoad(void)` |
| **Return Type** | `AssocGroupId` |
| **Namespace** | `CClothes` |
| **Class** | `CClothes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x64199c` .. `0x641a07` |

## Function Metadata

**Comment:**

clothes.cpp:616
DWARF DIE: bc602d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64199c
 * Qualified namespace: CClothes
 * Class / struct (namespace): CClothes
 * Signature: AssocGroupId GetPlayerMotionGroupToLoad(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * TYPE: float | float
 * TYPE: AssocGroupId | AssocGroupId
 */

/* clothes.cpp:616
   DWARF DIE: bc602d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

AssocGroupId CClothes::GetPlayerMotionGroupToLoad(void)

{
  AssocGroupId AVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = CStats::GetStatValue(0x15);
  if (500.0 < fVar2) {
    fVar2 = CStats::GetStatValue(0x17);
    fVar3 = CStats::GetStatValue(0x15);
    if (fVar2 < fVar3) {
      return ANIM_PLAYER_FAT_PED;
    }
  }
  fVar2 = CStats::GetStatValue(0x17);
  AVar1 = ANIM_PLAYER_MUSCLE_PED;
  if (fVar2 <= 500.0) {
    AVar1 = ANIM_PLAYER_PED;
  }
  return AVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6419ac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x15, 2)` | Direct function call |
| 1 | `0x6419bc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x43fa0000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2 | `0x6419bc` | **CBRANCH** | `` | `(ram, 0x6419e4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6419c4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x17, 2)` | Direct function call |
| 4 | `0x6419d0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x15, 2)` | Direct function call |
| 5 | `0x6419d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 6 | `0x6419d8` | **CBRANCH** | `` | `(ram, 0x6419e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6419e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x17, 2)` | Direct function call |
| 8 | `0x6419f4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x38, 4)` | Direct copy/assignment of a value |
| 9 | `0x6419f8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point less-than-or-equal |
| 10 | `0x6419f8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6419f8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x36, 4)` | Direct copy/assignment of a value |
| 12 | `0x6419fc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x641a04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x641a04` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 15 | `0x641a04` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x37, 4)` | Direct copy/assignment of a value |
| 16 | `0x641a04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 19 | 40 | 21 |
| fVar2 | (register, 0x5000, 4) | ? | — | 44 | 312 | 268 |
| fVar2 | (register, 0x5000, 4) | ? | — | 88 | 107 | 19 |
| AVar1 | (register, 0x4000, 4) | ? | — | 207 | 327 | 120 |
| AVar1 | (register, 0x4040, 4) | ? | — | 214 | 327 | 113 |
| AVar1 | (register, 0x4048, 4) | ? | — | 323 | 327 | 4 |
| fVar3 | (register, 0x5000, 4) | ? | — | 50 | 312 | 262 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| AVar1 | AssocGroupId | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AVar1 | (register, 0x4000, 4) | 0x6419fc | COPY@0x641a04 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x64199c | — |
| block_1 | BlockNode | B1 | 0x6419c0 | — |
| block_2 | BlockNode | B2 | 0x6419dc | — |
| block_3 | BlockNode | B3 | 0x6419e4 | — |
| block_4 | BlockNode | B4 | 0x6419f8 | — |
| block_5 | BlockNode | B5 | 0x6419fc | — |
| stmt_0 | StmtNode | call | 0x6419ac | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x15, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x6419bc | 1 |
| expr_3 | ExprNode | (unique, 0x2b00, 1) (const, 0x43fa0000, 4), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6419bc | 2 |
| expr_5 | ExprNode | None (ram, 0x6419e4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_6 | StmtNode | call | 0x6419c4 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x17, 2) | — | — |
| stmt_8 | StmtNode | call | 0x6419d0 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x15, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x6419d4 | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6419d8 | 6 |
| expr_13 | ExprNode | None (ram, 0x6419e4, 1), (register, 0x100, 1) | — | — |
| stmt_14 | StmtNode | call | 0x6419e8 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x17, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x6419f4 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (const, 0x38, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6419f8 | 9 |
| expr_19 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6419f8 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6419f8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (const, 0x36, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6419fc | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_26 | StmtNode | return | 0x641a04 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x641a04 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x641a04 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (const, 0x37, 4) | — | — |
| stmt_32 | StmtNode | return | 0x641a04 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6419ac | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x15, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x15, 2) | inferred |
| 1 | 0x6419bc | (unique, 0x2b00, 1) = float_less((const, 0x43fa0000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x43fa0000, 4), (register, 0x5000, 4) | inferred |
| 2 | 0x6419bc | if ((unique, 0x2b00, 1)) goto (ram, 0x6419e4, 1) |  | (ram, 0x6419e4, 1), (unique, 0x2b00, 1) | inferred |
| 3 | 0x6419c4 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x17, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x17, 2) | inferred |
| 4 | 0x6419d0 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x15, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x15, 2) | inferred |
| 5 | 0x6419d4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x6419d8 | if ((register, 0x100, 1)) goto (ram, 0x6419e4, 1) |  | (ram, 0x6419e4, 1), (register, 0x100, 1) | inferred |
| 7 | 0x6419e8 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x17, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x17, 2) | inferred |
| 8 | 0x6419f4 | (register, 0x4048, 4) = copy((const, 0x38, 4)) | (register, 0x4048, 4) | (const, 0x38, 4) | inferred |
| 9 | 0x6419f8 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x43fa0000, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x43fa0000, 4) | inferred |
| 10 | 0x6419f8 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 11 | 0x6419f8 | (register, 0x4040, 4) = copy((const, 0x36, 4)) | (register, 0x4040, 4) | (const, 0x36, 4) | inferred |
| 12 | 0x6419fc | (register, 0x4000, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x4000, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 13 | 0x641a04 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x641a04 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 15 | 0x641a04 | (register, 0x4000, 4) = copy((const, 0x37, 4)) | (register, 0x4000, 4) | (const, 0x37, 4) | inferred |
| 16 | 0x641a04 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x64199c\n0x6419bc"]
    BB1["Block 1\n0x6419c0\n0x6419d8"]
    BB2["Block 2\n0x6419dc\n0x641a04"]
    BB3["Block 3\n0x6419e4\n0x6419f8"]
    BB4["Block 4\n0x6419f8\n0x6419f8"]
    BB5["Block 5\n0x6419fc\n0x641a04"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64199c | 0x6419bc | 0 | 2 |
| 1 | 0x6419c0 | 0x6419d8 | 1 | 2 |
| 2 | 0x6419dc | 0x641a04 | 1 | 0 |
| 3 | 0x6419e4 | 0x6419f8 | 2 | 2 |
| 4 | 0x6419f8 | 0x6419f8 | 1 | 1 |
| 5 | 0x6419fc | 0x641a04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x64199c\n0x6419bf"]
    BB1["Block 1\n0x6419c0\n0x6419db"]
    BB2["Block 2\n0x6419dc\n0x6419e3"]
    BB3["Block 3\n0x6419e4\n0x6419fb"]
    BB4["Block 4\n0x6419fc\n0x641a07"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x64199c | 0x6419bf | 9 |
| 1 | 0x6419c0 | 0x6419db | 7 |
| 2 | 0x6419dc | 0x6419e3 | 2 |
| 3 | 0x6419e4 | 0x6419fb | 6 |
| 4 | 0x6419fc | 0x641a07 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPlayerMotionGroupToLoad["GetPlayerMotionGroupToLoad"]
    GetStatValue_callee["GetStatValue"]
    GetPlayerMotionGroupToLoad -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    GetPlayerMotionGroupToLoad -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    GetPlayerMotionGroupToLoad -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    GetPlayerMotionGroupToLoad -->|"call"| GetStatValue_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetStatValue` | `CStats` | `0x32a930` | `0x6419ac` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x6419c4` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x6419d0` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x6419e8` | No | Yes | GetStatValue |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87aff8` | — | — | INDIRECTION | No | Yes |
| `0x8dab98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CClothes::GetPlayerMotionGroupToLoad | CClothes | WRITE | Yes | Yes |

## Class Context: `CClothes`

```mermaid
classDiagram
    class CClothes {
        undefined ?
        GetDependentTexture()
        RebuildCutscenePlayer()
        Init()
        GetTextureDependency()
        GetDefaultPlayerMotionGroup()
    }
    note "No inheritance relations found"
```

