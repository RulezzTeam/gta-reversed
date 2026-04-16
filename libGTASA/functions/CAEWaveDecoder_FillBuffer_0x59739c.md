# Function: `FillBuffer`

> **Qualified Name:** `CAEWaveDecoder::FillBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59739c` |
| **Signature** | `long FillBuffer(CAEWaveDecoder * this, void * dest, ulong destSize, int * done)` |
| **Return Type** | `long` |
| **Namespace** | `CAEWaveDecoder` |
| **Class** | `CAEWaveDecoder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x59739c` .. `0x5973a3` |

## Function Metadata

**Comment:**

AEWaveDecoder.cpp:16
DWARF DIE: 925ad5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: long FillBuffer(CAEWaveDecoder * this, void * dest, ulong destSize, int * done)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59739c
 * Qualified namespace: CAEWaveDecoder
 * Class / struct (namespace): CAEWaveDecoder
 * Signature: long FillBuffer(CAEWaveDecoder * this, void * dest, ulong destSize, int * done)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FillBuffer @ 0x327730 | CAEDataStream
 * TYPE: CAEWaveDecoder * | CAEWaveDecoder
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 * TYPE: int * | int
 * TYPE: ulong | ulong
 */

/* AEWaveDecoder.cpp:16
   DWARF DIE: 925ad5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: long FillBuffer(CAEWaveDecoder * this, void * dest, ulong destSize, int
   * done) */

long __thiscall CAEWaveDecoder::FillBuffer(CAEWaveDecoder *this,void *dest,ulong destSize,int *done)

{
  size_t sVar1;
  
  sVar1 = CAEDataStream::FillBuffer(this->m_pStream,dest,destSize);
  return sVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59739c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x59739c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5973a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327730, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 3 | `0x5973a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 9 | 9 | 0 |
| sVar1 | (register, 0x4000, 8) | ? | — | 2 | 3 | 1 |
| dest | (register, 0x4008, 8) | ? | — | 2 | 2 | 0 |
| done | (register, 0x4018, 8) | ? | — | — | — | — |
| destSize | (register, 0x4010, 8) | ? | — | 2 | 2 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEWaveDecoder * | 1 |
| dest | void * | 1 |
| done | int * | 1 |
| destSize | ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAEWaveDecoder * | (register, 0x4000, 8) |
| sVar1 | typedef size_t ulong | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59739c | — |
| stmt_0 | StmtNode | load | 0x59739c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59739c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5973a0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x327730, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_6 | StmtNode | return | 0x5973a0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59739c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x59739c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x5973a0 | (register, 0x4000, 8) = (ram, 0x327730, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x327730, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 3 | 0x5973a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59739c\n0x5973a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59739c | 0x5973a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59739c\n0x5973a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59739c | 0x5973a3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEWaveDecoder * |
| parameter | dest | void * |
| parameter | done | int * |
| parameter | destSize | ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327730, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FillBuffer["FillBuffer"]
    FillBuffer_callee["FillBuffer"]
    FillBuffer -->|"call"| FillBuffer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FillBuffer` | `CAEDataStream` | `0x327730` | `0x5973a0` | No | Yes | FillBuffer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8773f0` | — | — | INDIRECTION | No | Yes |
| `0x8cadf8` | — | — | DATA | No | Yes |
| `0x92f890` | — | — | DATA | No | Yes |

## Class Context: `CAEWaveDecoder`

```mermaid
classDiagram
    class CAEWaveDecoder {
        CAEStreamingDecoder super_CAEStreamingDecoder
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CAEWaveDecoder()
        virtual ~CAEWaveDecoder()
        virtual ~CAEWaveDecoder()
        virtual FillBuffer()
        virtual Initialise()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f878`
