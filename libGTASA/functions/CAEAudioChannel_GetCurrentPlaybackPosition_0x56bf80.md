# Function: `GetCurrentPlaybackPosition`

> **Qualified Name:** `CAEAudioChannel::GetCurrentPlaybackPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56bf80` |
| **Signature** | `UInt32 GetCurrentPlaybackPosition(CAEAudioChannel * this)` |
| **Return Type** | `typedef UInt32 dword` |
| **Namespace** | `CAEAudioChannel` |
| **Class** | `CAEAudioChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x56bf80` .. `0x56bfc3` |

## Function Metadata

**Comment:**

AEAudioChannel.cpp:265
DWARF DIE: 869593
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: UInt32 GetCurrentPlaybackPosition(CAEAudioChannel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56bf80
 * Qualified namespace: CAEAudioChannel
 * Class / struct (namespace): CAEAudioChannel
 * Signature: UInt32 GetCurrentPlaybackPosition(CAEAudioChannel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alGetSourcei @ 0x320e40 | (global)
 * TYPE: CAEAudioChannel * | CAEAudioChannel
 * TYPE: int | int
 * TYPE: OALSource * | OALSource
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* AEAudioChannel.cpp:265
   DWARF DIE: 869593
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: UInt32 GetCurrentPlaybackPosition(CAEAudioChannel * this) */

UInt32 __thiscall CAEAudioChannel::GetCurrentPlaybackPosition(CAEAudioChannel *this)

{
  UInt32 UVar1;
  OALSource *pOVar2;
  int local_14;
  
                    /* Unresolved local var: UInt32 dwPlaybackPos@[???] */
  pOVar2 = this->oalSource;
  if (pOVar2 == (OALSource *)0x0) {
    UVar1 = 0;
  }
  else {
                    /* Begin: inline ALuint GetPlaybackPosition(OALSource * this)
                       Unresolved local var: ALint val@[???] */
    alGetSourcei(*(ALuint *)&(pOVar2->super_OALBase).field_0xc,0x1026,&local_14);
    UVar1 = pOVar2->posOffset + local_14;
  }
  return UVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56bf8c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x56bf8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56bf90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x56bf90` | **CBRANCH** | `` | `(ram, 0x56bfb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56bf94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 5 | `0x56bf94` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x56bf94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000019, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x56bf94` | **CAST** | `(unique, 0x10000041, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 8 | `0x56bf9c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x56bfa0` | **CALL** | `` | `(ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1026, 4), (regist...` | Direct function call |
| 10 | `0x56bfa0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x56bfa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x56bfa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x56bfac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffec, 4)` | Integer addition |
| 14 | `0x56bfb0` | **BRANCH** | `` | `(ram, 0x56bfb8, 1)` | Unconditional jump to target address |
| 15 | `0x56bfb4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x56bfb8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x56bfc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x56bfc0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 106 | 106 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 100 | 100 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 36 | 100 | 64 |
| pOVar2 | (register, 0x4098, 8) | ? | — | 17 | 110 | 93 |
| UVar1 | (unique, 0x23d00, 4) | ? | — | 36 | 96 | 60 |
| UVar1 | (register, 0x4000, 4) | ? | — | 73 | 96 | 23 |
| UVar1 | (register, 0x4000, 4) | ? | — | 96 | 97 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioChannel * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| UVar1 | typedef UInt32 dword | (register, 0x4000, 4) |
| UVar1 | typedef UInt32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar1 | (register, 0x4000, 4) | 0x56bfb8 | COPY@0x56bfc0 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56bf80 | — |
| block_1 | BlockNode | B1 | 0x56bfb4 | — |
| block_2 | BlockNode | B2 | 0x56bf94 | — |
| block_3 | BlockNode | B3 | 0x56bfb8 | — |
| stmt_0 | StmtNode | load | 0x56bf8c | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56bf8c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56bf90 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x56bf90 | 3 |
| expr_7 | ExprNode | None (ram, 0x56bfb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x56bf94 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56bf94 | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56bf94 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000019, 8), (const, 0xc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56bf94 | 7 |
| expr_15 | ExprNode | (unique, 0x10000041, 8) (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56bf9c | 8 |
| expr_17 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_18 | StmtNode | call | 0x56bfa0 | 9 |
| expr_19 | ExprNode | None (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1026, 4), (register,... | — | — |
| stmt_20 | StmtNode | assignment | 0x56bfa0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x1a, 4) | — | — |
| stmt_22 | StmtNode | load | 0x56bfa8 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56bfa8 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56bfac | 13 |
| expr_27 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x56bfb0 | 14 |
| expr_29 | ExprNode | None (ram, 0x56bfb8, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x56bfb4 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x56bfb8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | return | 0x56bfc0 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x56bfc0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56bf8c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x56bf8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x56bf90 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56bf90 | if ((unique, 0x31600, 1)) goto (ram, 0x56bfb4, 1) |  | (ram, 0x56bfb4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x56bf94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 5 | 0x56bf94 | (unique, 0x10000019, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 6 | 0x56bf94 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000019, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000019, 8), (const, 0xc, 8) | inferred |
| 7 | 0x56bf94 | (unique, 0x10000041, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000041, 8) | (unique, 0xc000, 8) | inferred |
| 8 | 0x56bf9c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 9 | 0x56bfa0 | (ram, 0x320e40, 8)((unique, 0x48f00, 4), (const, 0x1026, 4), (register, 0x4010, 8)) |  | (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1026, 4), (regi... | inferred |
| 10 | 0x56bfa0 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x1a, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x1a, 4) | inferred |
| 11 | 0x56bfa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x56bfa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 13 | 0x56bfac | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (stack, 0xffffffffffffffec, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffec, 4) | exact |
| 14 | 0x56bfb0 | branch((ram, 0x56bfb8, 1)) |  | (ram, 0x56bfb8, 1) | inferred |
| 15 | 0x56bfb4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x56bfb8 | (register, 0x4000, 4) = phi((unique, 0x23d00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4), (register, 0x4000, 4) | inferred |
| 17 | 0x56bfc0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x56bfc0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x56bf80\n0x56bf90"]
    BB1["Block 1\n0x56bfb4\n0x56bfb4"]
    BB2["Block 2\n0x56bf94\n0x56bfb0"]
    BB3["Block 3\n0x56bfb8\n0x56bfc0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56bf80 | 0x56bf90 | 0 | 2 |
| 1 | 0x56bfb4 | 0x56bfb4 | 1 | 1 |
| 2 | 0x56bf94 | 0x56bfb0 | 1 | 1 |
| 3 | 0x56bfb8 | 0x56bfc0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x56bf80\n0x56bf93"]
    BB1["Block 1\n0x56bf94\n0x56bfb3"]
    BB2["Block 2\n0x56bfb4\n0x56bfb7"]
    BB3["Block 3\n0x56bfb8\n0x56bfc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56bf80 | 0x56bf93 | 5 |
| 1 | 0x56bf94 | 0x56bfb3 | 8 |
| 2 | 0x56bfb4 | 0x56bfb7 | 1 |
| 3 | 0x56bfb8 | 0x56bfc3 | 3 |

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
| parameter | this | CAEAudioChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320e40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCurrentPlaybackPosition["GetCurrentPlaybackPosition"]
    GetCurrentPlaybackPosition_caller["GetCurrentPlaybackPosition"]
    GetCurrentPlaybackPosition_caller --> GetCurrentPlaybackPosition
    alGetSourcei_callee["alGetSourcei"]
    GetCurrentPlaybackPosition -->|"call"| alGetSourcei_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCurrentPlaybackPosition` | `CAEAudioChannel` | `0x321860` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alGetSourcei` | `—` | `0x320e40` | `0x56bfa0` | No | Yes | alGetSourcei |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941ce0` | — | — | DATA | No | Yes |
| `0x32186c` | CAEAudioChannel::GetCurrentPlaybackPosition | CAEAudioChannel | COMPUTED_CALL | Yes | Yes |
| `0x876270` | — | — | INDIRECTION | No | Yes |
| `0x8c6700` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEAudioChannel::GetCurrentPlaybackPosition | CAEAudioChannel | WRITE | Yes | Yes |

## Class Context: `CAEAudioChannel`

```mermaid
classDiagram
    class CAEAudioChannel {
        _func_int * * _vptr$CAEAudioChannel
        OALSource * oalSource
        UInt32 m_dwTotalBufferBytes
        UInt32 m_dwFlags
        UInt32 m_dwBufSize
        SetOriginalFrequency()
        GetCurrentPlaybackPosition()
        ~CAEAudioChannel()
        IsBufferPlaying()
        ConvertFromBytesToMS()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f520`
