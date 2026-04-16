# Function: `Initialise`

> **Qualified Name:** `CAEStreamingChannel::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x585bbc` |
| **Signature** | `bool Initialise(CAEStreamingChannel * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CAEStreamingChannel` |
| **Class** | `CAEStreamingChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x585bbc` .. `0x585c0b` |

## Function Metadata

**Comment:**

AEStreamingChannel.cpp:420
DWARF DIE: 8fc251
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Initialise(CAEStreamingChannel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x585bbc
 * Qualified namespace: CAEStreamingChannel
 * Class / struct (namespace): CAEStreamingChannel
 * Signature: bool Initialise(CAEStreamingChannel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetOriginalFrequency @ 0x319e10 | CAEAudioChannel
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: OALSource @ 0x319210 | OALSource
 * CALLEE: SetStream @ 0x31bbe0 | OALSource
 * TYPE: OALSource * | OALSource
 * TYPE: CAEStreamingChannel * | CAEStreamingChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEStreamingChannel.cpp:420
   DWARF DIE: 8fc251
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Initialise(CAEStreamingChannel * this) */

bool __thiscall CAEStreamingChannel::Initialise(CAEStreamingChannel *this)

{
  OALSource *this_00;
  
                    /* Unresolved local var: bool ret@[???] */
  CAEAudioChannel::SetOriginalFrequency(&this->super_CAEAudioChannel,0x5622);
  this->m_pReadBuffer = this->m_ReadBuffer;
  (this->super_CAEAudioChannel).m_bLooping = '\0';
  this_00 = operator_new(0x40);
  OALSource::OALSource(this_00);
  (this->super_CAEAudioChannel).oalSource = this_00;
  OALSource::SetStream(this_00);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x585bd0` | **CALL** | `` | `(ram, 0x319e10, 8), (unique, 0x10000064, 8), (const, 0x5622, 4)` | Direct function call |
| 1 | `0x585bd0` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x585bd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x585bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 4 | `0x585bdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x585be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x585be0` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x585be0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000034, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x585be4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x40, 8)` | Direct function call |
| 9 | `0x585bec` | **CALL** | `` | `(ram, 0x319210, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x585bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 11 | `0x585bf4` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x585bf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x585bf8` | **CALL** | `` | `(ram, 0x31bbe0, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x585c08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x585c08` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 38 | 46 | 8 |
| this | (register, 0x4000, 8) | ? | — | 123 | 131 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStreamingChannel * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x585bbc | — |
| stmt_0 | StmtNode | call | 0x585bd0 | 0 |
| expr_1 | ExprNode | None (ram, 0x319e10, 8), (unique, 0x10000064, 8), (const, 0x5622, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x585bd0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x585bd4 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_6 | StmtNode | store | 0x585bdc | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x585bdc | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_10 | StmtNode | store | 0x585be0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x585be0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x585be0 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000034, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | call | 0x585be4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x40, 8) | — | — |
| stmt_18 | StmtNode | call | 0x585bec | 9 |
| expr_19 | ExprNode | None (ram, 0x319210, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x585bf4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x585bf4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x585bf4 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x585bf8 | 13 |
| expr_27 | ExprNode | None (ram, 0x31bbe0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | return | 0x585c08 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x585c08 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x585bd0 | (ram, 0x319e10, 8)((unique, 0x10000064, 8), (const, 0x5622, 4)) |  | (ram, 0x319e10, 8), (unique, 0x10000064, 8), (const, 0x5622, 4) | inferred |
| 1 | 0x585bd0 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x585bd4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 3 | 0x585bdc | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 4 | 0x585bdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 5 | 0x585be0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 6 | 0x585be0 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x585be0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000034, 8), (const, 0x30, 8) | inferred |
| 8 | 0x585be4 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x40, 8) | inferred |
| 9 | 0x585bec | (ram, 0x319210, 8)((register, 0x4000, 8)) |  | (ram, 0x319210, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x585bf4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 11 | 0x585bf4 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x585bf4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8), (const, 0x8, 8) | inferred |
| 13 | 0x585bf8 | (ram, 0x31bbe0, 8)((register, 0x4000, 8)) |  | (ram, 0x31bbe0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x585c08 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x585c08 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x585bbc\n0x585c08"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x585bbc | 0x585c08 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x585bbc\n0x585c0b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x585bbc | 0x585c0b | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStreamingChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319e10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319210, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bbe0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    SetOriginalFrequency_callee["SetOriginalFrequency"]
    Initialise -->|"call"| SetOriginalFrequency_callee
    operator_new_callee["operator.new"]
    Initialise -->|"call"| operator_new_callee
    OALSource_callee["OALSource"]
    Initialise -->|"call"| OALSource_callee
    SetStream_callee["SetStream"]
    Initialise -->|"call"| SetStream_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEStreamingChannel` | `0x32e630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetOriginalFrequency` | `CAEAudioChannel` | `0x319e10` | `0x585bd0` | No | Yes | SetOriginalFrequency |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x585be4` | No | Yes | operator.new |
| `OALSource` | `OALSource` | `0x319210` | `0x585bec` | No | Yes | OALSource |
| `SetStream` | `OALSource` | `0x31bbe0` | `0x585bf8` | No | Yes | SetStream |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9483c8` | — | — | DATA | No | Yes |
| `0x32e63c` | CAEStreamingChannel::Initialise | CAEStreamingChannel | COMPUTED_CALL | Yes | Yes |
| `0x876e90` | — | — | INDIRECTION | No | Yes |
| `0x8c96b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEStreamingChannel::Initialise | CAEStreamingChannel | WRITE | Yes | Yes |

## Class Context: `CAEStreamingChannel`

```mermaid
classDiagram
    class CAEStreamingChannel {
        CAEAudioChannel super_CAEAudioChannel
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdatePlayTime()
        SetNextStream()
        SetBassEQ()
        CAEStreamingChannel()
        PrepareStream()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f770`
