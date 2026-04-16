# Function: `~CAEWaveDecoder`

> **Qualified Name:** `CAEWaveDecoder::~CAEWaveDecoder`

| Property | Value |
| -------- | ----- |
| **Address** | `0x597374` |
| **Signature** | `void ~CAEWaveDecoder(CAEWaveDecoder * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWaveDecoder` |
| **Class** | `CAEWaveDecoder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x597374` .. `0x597377` |

## Function Metadata

**Comment:**

AEWaveDecoder.cpp:11
DWARF DIE: 925a4f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CAEWaveDecoder(CAEWaveDecoder * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x597374
 * Qualified namespace: CAEWaveDecoder
 * Class / struct (namespace): CAEWaveDecoder
 * Signature: void ~CAEWaveDecoder(CAEWaveDecoder * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAEStreamingDecoder @ 0x586a08 | CAEStreamingDecoder
 * TYPE: CAEWaveDecoder * | CAEWaveDecoder
 */

/* AEWaveDecoder.cpp:11
   DWARF DIE: 925a4f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CAEWaveDecoder(CAEWaveDecoder * this) */

void __thiscall CAEWaveDecoder::~CAEWaveDecoder(CAEWaveDecoder *this)

{
  CAEStreamingDecoder::~CAEStreamingDecoder(&this->super_CAEStreamingDecoder);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d96c` | **CALL** | `` | `(ram, 0x586a08, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x32d96c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x32d96c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEWaveDecoder * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d960 | — |
| stmt_0 | StmtNode | call | 0x32d96c | 0 |
| expr_1 | ExprNode | None (ram, 0x586a08, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d96c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x32d96c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d96c | (ram, 0x586a08, 8)((unique, 0x10000009, 8)) |  | (ram, 0x586a08, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x32d96c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x32d96c | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d960\n0x597374"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d960 | 0x597374 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x597374\n0x597377"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x597374 | 0x597377 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEWaveDecoder * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x586a08, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAEWaveDecoder["~CAEWaveDecoder"]
    _CAEStreamingDecoder_callee["~CAEStreamingDecoder"]
    _CAEWaveDecoder -->|"call"| _CAEStreamingDecoder_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAEStreamingDecoder` | `CAEStreamingDecoder` | `0x586a08` | `0x32d96c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8773e0` | — | — | INDIRECTION | No | Yes |
| `0x8cadc0` | — | — | DATA | No | Yes |
| `0x92f8b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32d960` | CAEStreamingDecoder::~CAEStreamingDecoder | CAEWaveDecoder::~CAEWaveDecoder | CAEWaveDecoder | UNCONDITIONAL_JUMP | No | Yes |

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
