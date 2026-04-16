# Function: `SetPosition`

> **Qualified Name:** `CAEAudioChannel::SetPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56bf30` |
| **Signature** | `void SetPosition(CAEAudioChannel * this, CVector * pPosition)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioChannel` |
| **Class** | `CAEAudioChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x56bf30` .. `0x56bf77` |

## Function Metadata

**Comment:**

AEAudioChannel.cpp:235
DWARF DIE: 8694f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetPosition(CAEAudioChannel * this, CVector * pPosition)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56bf30
 * Qualified namespace: CAEAudioChannel
 * Class / struct (namespace): CAEAudioChannel
 * Signature: void SetPosition(CAEAudioChannel * this, CVector * pPosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ObtainSource @ 0x322920 | OALSource
 * CALLEE: alSource3f @ 0x323370 | (global)
 * TYPE: CAEAudioChannel * | CAEAudioChannel
 * TYPE: CVector * | CVector
 * TYPE: OALSource * | OALSource
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* AEAudioChannel.cpp:235
   DWARF DIE: 8694f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetPosition(CAEAudioChannel * this, CVector * pPosition) */

void __thiscall CAEAudioChannel::SetPosition(CAEAudioChannel *this,CVector *pPosition)

{
  OALSource *this_00;
  
  this_00 = this->oalSource;
  if (this_00 != (OALSource *)0x0) {
                    /* Begin: inline void SetPosition(OALSource * this, CVector * pPosition) */
    OALSource::ObtainSource(this_00);
    alSource3f(*(ALuint *)&(this_00->super_OALBase).field_0xc,0x1004,(pPosition->super_RwV3d).x,
               (pPosition->super_RwV3d).y,(pPosition->super_RwV3d).z);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56bf3c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x56bf3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56bf44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x56bf44` | **CBRANCH** | `` | `(ram, 0x56bf6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56bf4c` | **CALL** | `` | `(ram, 0x322920, 8), (register, 0x40a0, 8)` | Direct function call |
| 5 | `0x56bf50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 6 | `0x56bf50` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x56bf50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x56bf50` | **CAST** | `(unique, 0x10000073, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 9 | `0x56bf54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 10 | `0x56bf54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 11 | `0x56bf54` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x56bf54` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x56bf54` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x56bf54` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000033, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x56bf58` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x56bf58` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x56bf58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000043, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x56bf68` | **CALL** | `` | `(ram, 0x323370, 8), (unique, 0x48f00, 4), (const, 0x1004, 4), (regist...` | Direct function call |
| 19 | `0x56bf68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x56bf74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 139 | 139 | 0 |
| pPosition | (register, 0x4008, 8) | ? | — | 142 | 145 | 3 |
| this_00 | (register, 0x40a0, 8) | ? | — | 20 | 140 | 120 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioChannel * | 1 |
| pPosition | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56bf30 | — |
| block_1 | BlockNode | B1 | 0x56bf6c | — |
| block_2 | BlockNode | B2 | 0x56bf48 | — |
| stmt_0 | StmtNode | load | 0x56bf3c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56bf3c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56bf44 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x56bf44 | 3 |
| expr_7 | ExprNode | None (ram, 0x56bf6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x56bf4c | 4 |
| expr_9 | ExprNode | None (ram, 0x322920, 8), (register, 0x40a0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x56bf50 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000073, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56bf50 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001b, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56bf50 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001b, 8), (const, 0xc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56bf50 | 8 |
| expr_17 | ExprNode | (unique, 0x10000073, 8) (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | load | 0x56bf54 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_20 | StmtNode | load | 0x56bf54 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56bf54 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56bf54 | 12 |
| expr_25 | ExprNode | (unique, 0x10000033, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56bf54 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56bf54 | 14 |
| expr_29 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000033, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x56bf58 | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56bf58 | 16 |
| expr_33 | ExprNode | (unique, 0x10000043, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56bf58 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000043, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x56bf68 | 18 |
| expr_37 | ExprNode | None (ram, 0x323370, 8), (unique, 0x48f00, 4), (const, 0x1004, 4), (register,... | — | — |
| stmt_38 | StmtNode | return | 0x56bf68 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | return | 0x56bf74 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56bf3c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x56bf3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x56bf44 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56bf44 | if ((unique, 0x31600, 1)) goto (ram, 0x56bf6c, 1) |  | (ram, 0x56bf6c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x56bf4c | (ram, 0x322920, 8)((register, 0x40a0, 8)) |  | (ram, 0x322920, 8), (register, 0x40a0, 8) | inferred |
| 5 | 0x56bf50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 6 | 0x56bf50 | (unique, 0x1000001b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x56bf50 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001b, 8), (const, 0xc, 8) | inferred |
| 8 | 0x56bf50 | (unique, 0x10000073, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000073, 8) | (unique, 0xc000, 8) | inferred |
| 9 | 0x56bf54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 10 | 0x56bf54 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 11 | 0x56bf54 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x56bf54 | (unique, 0x10000033, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x56bf54 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 14 | 0x56bf54 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000033, 8), (const, 0x4, 8) | inferred |
| 15 | 0x56bf58 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x56bf58 | (unique, 0x10000043, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x56bf58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000043, 8), (const, 0x8, 8) | inferred |
| 18 | 0x56bf68 | (ram, 0x323370, 8)((unique, 0x48f00, 4), (const, 0x1004, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) |  | (ram, 0x323370, 8), (unique, 0x48f00, 4), (const, 0x1004, 4), (regi... | inferred |
| 19 | 0x56bf68 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x56bf74 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x56bf30\n0x56bf44"]
    BB1["Block 1\n0x56bf6c\n0x56bf74"]
    BB2["Block 2\n0x56bf48\n0x56bf68"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56bf30 | 0x56bf44 | 0 | 2 |
| 1 | 0x56bf6c | 0x56bf74 | 1 | 0 |
| 2 | 0x56bf48 | 0x56bf68 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x56bf30\n0x56bf47"]
    BB1["Block 1\n0x56bf48\n0x56bf6b"]
    BB2["Block 2\n0x56bf6c\n0x56bf77"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56bf30 | 0x56bf47 | 6 |
| 1 | 0x56bf48 | 0x56bf6b | 9 |
| 2 | 0x56bf6c | 0x56bf77 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioChannel * |
| parameter | pPosition | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322920, 8) |
| call_arg | callee: (ram, 0x323370, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPosition["SetPosition"]
    SetPosition_caller["SetPosition"]
    SetPosition_caller --> SetPosition
    ObtainSource_callee["ObtainSource"]
    SetPosition -->|"call"| ObtainSource_callee
    alSource3f_callee["alSource3f"]
    SetPosition -->|"call"| alSource3f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPosition` | `CAEAudioChannel` | `0x329b50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ObtainSource` | `OALSource` | `0x322920` | `0x56bf4c` | No | Yes | ObtainSource |
| `alSource3f` | `—` | `0x323370` | `0x56bf68` | No | Yes | alSource3f |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945e58` | — | — | DATA | No | Yes |
| `0x329b5c` | CAEAudioChannel::SetPosition | CAEAudioChannel | COMPUTED_CALL | Yes | Yes |
| `0x876260` | — | — | INDIRECTION | No | Yes |
| `0x8c66c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEAudioChannel::SetPosition | CAEAudioChannel | WRITE | Yes | Yes |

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
