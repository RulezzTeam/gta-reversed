# Function: `Reset`

> **Qualified Name:** `CAEPedSpeechAudioEntity::Reset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57728c` |
| **Signature** | `void Reset(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x57728c` .. `0x5772ef` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:666
DWARF DIE: 8c34ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57728c
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void Reset(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * TYPE: long | long
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* AEPedSpeechAudioEntity.cpp:666
   DWARF DIE: 8c34ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAEPedSpeechAudioEntity::Reset(void)

{
  uint32 uVar1;
  Int32 IVar2;
  long lVar3;
  
                    /* Unresolved local var: Int16 i@[???] */
  lVar3 = 0;
  do {
    uVar1 = CTimer::m_snTimeInMilliseconds;
    IVar2 = CAEAudioUtility::GetRandomNumberInRange(3000,7000);
    *(uint32 *)((long)gGlobalSpeechContextNextPlayTime + lVar3) = IVar2 + uVar1;
    lVar3 = lVar3 + 4;
  } while (lVar3 != 0x5a0);
  s_nCJMoodOverrideTime = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5772ac` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x5772b0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x5772b0` | **MULTIEQUAL** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4), (ram, 0xcab980, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x5772b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x5772b0` | **COPY** | `(unique, 0x10000019, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 5 | `0x5772bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0xbb8, 4), (const, 0x1b58, 4)` | Direct function call |
| 6 | `0x5772bc` | **INDIRECT** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5772bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5772c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x10000019, 4)` | Integer addition |
| 9 | `0x5772c4` | **INT_ADD** | `(unique, 0x10000025, 8)` | `(unique, 0x1000001d, 8), (register, 0x4098, 8)` | Integer addition |
| 10 | `0x5772c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 11 | `0x5772c4` | **INDIRECT** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5772c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5772c4` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xcab058, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5772c4` | **CAST** | `(unique, 0x1000001d, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 15 | `0x5772c4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 16 | `0x5772c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Integer addition |
| 17 | `0x5772cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x5a0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x5772d0` | **CBRANCH** | `` | `(ram, 0x5772b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5772e4` | **COPY** | `(ram, 0xcab980, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x5772ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x5772ec` | **COPY** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4)` | Direct copy/assignment of a value |
| 22 | `0x5772ec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x23700, 8) | ? | — | 55 | 147 | 92 |
| lVar3 | (register, 0x4098, 8) | ? | — | 50 | 147 | 97 |
| lVar3 | (register, 0x4098, 8) | ? | — | 31 | 147 | 116 |
| uVar1 | (unique, 0x10000019, 4) | ? | — | 42 | 177 | 135 |
| IVar2 | (register, 0x4000, 4) | ? | — | 38 | 42 | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4098, 8) | 0x5772b0 | INT_ADD@0x5772c4, INT_ADD@0x5772c8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57728c | — |
| block_1 | BlockNode | B1 | 0x5772b0 | — |
| block_2 | BlockNode | B2 | 0x5772d4 | — |
| stmt_0 | StmtNode | assignment | 0x5772ac | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5772b0 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5772b0 | 2 |
| expr_5 | ExprNode | (ram, 0xcab980, 4) (ram, 0xcab980, 4), (ram, 0xcab980, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5772b0 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5772b0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_10 | StmtNode | call | 0x5772bc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0xbb8, 4), (const, 0x1b58, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5772bc | 6 |
| expr_13 | ExprNode | (ram, 0xcab980, 4) (ram, 0xcab980, 4), (const, 0x26, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5772bc | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5772c0 | 8 |
| expr_17 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x10000019, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5772c4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000025, 8) (unique, 0x1000001d, 8), (register, 0x4098, 8) | — | — |
| stmt_20 | StmtNode | store | 0x5772c4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5772c4 | 11 |
| expr_23 | ExprNode | (ram, 0xcab980, 4) (ram, 0xcab980, 4), (const, 0x33, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5772c4 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5772c4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xcab058, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5772c4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000001d, 8) (unique, 0x10000011, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5772c4 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000025, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5772c8 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5772cc | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x5a0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x5772d0 | 18 |
| expr_37 | ExprNode | None (ram, 0x5772b0, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5772e4 | 19 |
| expr_39 | ExprNode | (ram, 0xcab980, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | return | 0x5772ec | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5772ec | 21 |
| expr_43 | ExprNode | (ram, 0xcab980, 4) (ram, 0xcab980, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5772ec | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5772ac | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x5772b0 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x5772b0 | (ram, 0xcab980, 4) = phi((ram, 0xcab980, 4), (ram, 0xcab980, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4), (ram, 0xcab980, 4) | inferred |
| 3 | 0x5772b0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 4 | 0x5772b0 | (unique, 0x10000019, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000019, 4) | (ram, 0xcdc558, 4) | inferred |
| 5 | 0x5772bc | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0xbb8, 4), (const, 0x1b58, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0xbb8, 4), (const, 0x1b58, 4) | inferred |
| 6 | 0x5772bc | (ram, 0xcab980, 4) = indirect((ram, 0xcab980, 4), (const, 0x26, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4), (const, 0x26, 4) | inferred |
| 7 | 0x5772bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26, 4) | inferred |
| 8 | 0x5772c0 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x10000019, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x10000019, 4) | exact |
| 9 | 0x5772c4 | (unique, 0x10000025, 8) = (unique, 0x1000001d, 8) + (register, 0x4098, 8) | (unique, 0x10000025, 8) | (unique, 0x1000001d, 8), (register, 0x4098, 8) | exact |
| 10 | 0x5772c4 | *((unique, 0xe300, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4) | exact |
| 11 | 0x5772c4 | (ram, 0xcab980, 4) = indirect((ram, 0xcab980, 4), (const, 0x33, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4), (const, 0x33, 4) | inferred |
| 12 | 0x5772c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33, 4) | inferred |
| 13 | 0x5772c4 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xcab058, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xcab058, 8) | inferred |
| 14 | 0x5772c4 | (unique, 0x1000001d, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x1000001d, 8) | (unique, 0x10000011, 8) | inferred |
| 15 | 0x5772c4 | (unique, 0xe300, 8) = cast((unique, 0x10000025, 8)) | (unique, 0xe300, 8) | (unique, 0x10000025, 8) | inferred |
| 16 | 0x5772c8 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x4, 8) | exact |
| 17 | 0x5772cc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x5a0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x5a0, 8) | inferred |
| 18 | 0x5772d0 | if ((register, 0x108, 1)) goto (ram, 0x5772b0, 1) |  | (ram, 0x5772b0, 1), (register, 0x108, 1) | inferred |
| 19 | 0x5772e4 | (ram, 0xcab980, 4) = copy((const, 0x0, 4)) | (ram, 0xcab980, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x5772ec | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x5772ec | (ram, 0xcab980, 4) = copy((ram, 0xcab980, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4) | inferred |
| 22 | 0x5772ec | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x57728c\n0x5772ac"]
    BB1["Block 1\n0x5772b0\n0x5772d0"]
    BB2["Block 2\n0x5772d4\n0x5772ec"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57728c | 0x5772ac | 0 | 1 |
| 1 | 0x5772b0 | 0x5772d0 | 2 | 2 |
| 2 | 0x5772d4 | 0x5772ec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x57728c\n0x5772af"]
    BB1["Block 1\n0x5772b0\n0x5772d3"]
    BB2["Block 2\n0x5772d4\n0x5772ef"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57728c | 0x5772af | 9 |
| 1 | 0x5772b0 | 0x5772d3 | 9 |
| 2 | 0x5772d4 | 0x5772ef | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a230, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Reset["Reset"]
    Reset_caller["Reset"]
    Reset_caller --> Reset
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    Reset -->|"call"| GetRandomNumberInRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `CAEPedSpeechAudioEntity` | `0x32f010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x5772bc` | No | Yes | GetRandomNumberInRange |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9488b8` | — | — | DATA | No | Yes |
| `0x32f01c` | CAEPedSpeechAudioEntity::Reset | CAEPedSpeechAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8767f8` | — | — | INDIRECTION | No | Yes |
| `0x8c7cf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEPedSpeechAudioEntity::Reset | CAEPedSpeechAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEPedSpeechAudioEntity`

```mermaid
classDiagram
    class CAEPedSpeechAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetAudioPedType()
        EnableAllPedSpeech()
        EnablePedSpeechForScriptSpeech()
        RequestPedConversation()
        ReleasePedConversation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f640`
