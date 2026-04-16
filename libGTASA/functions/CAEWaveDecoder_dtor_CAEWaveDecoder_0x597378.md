# Function: `~CAEWaveDecoder`

> **Qualified Name:** `CAEWaveDecoder::~CAEWaveDecoder`

| Property | Value |
| -------- | ----- |
| **Address** | `0x597378` |
| **Signature** | `void ~CAEWaveDecoder(CAEWaveDecoder * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWaveDecoder` |
| **Class** | `CAEWaveDecoder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x597378` .. `0x59739b` |

## Function Metadata

**Comment:**

AEWaveDecoder.cpp:11
DWARF DIE: 925a8d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CAEWaveDecoder(CAEWaveDecoder * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x597378
 * Qualified namespace: CAEWaveDecoder
 * Class / struct (namespace): CAEWaveDecoder
 * Signature: void ~CAEWaveDecoder(CAEWaveDecoder * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAEStreamingDecoder @ 0x32d960 | CAEStreamingDecoder
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CAEWaveDecoder * | CAEWaveDecoder
 */

/* AEWaveDecoder.cpp:11
   DWARF DIE: 925a8d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CAEWaveDecoder(CAEWaveDecoder * this) */

void __thiscall CAEWaveDecoder::~CAEWaveDecoder(CAEWaveDecoder *this)

{
  CAEStreamingDecoder::~CAEStreamingDecoder(&this->super_CAEStreamingDecoder);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x597388` | **CALL** | `` | `(ram, 0x32d960, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x597388` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x597398` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x597398` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 51 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEWaveDecoder * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x597378 | — |
| stmt_0 | StmtNode | call | 0x597388 | 0 |
| expr_1 | ExprNode | None (ram, 0x32d960, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x597388 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x597398 | 2 |
| expr_5 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x597398 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x597388 | (ram, 0x32d960, 8)((unique, 0x10000012, 8)) |  | (ram, 0x32d960, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x597388 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x597398 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x597398 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x597378\n0x597398"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x597378 | 0x597398 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x597378\n0x59739b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x597378 | 0x59739b | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEWaveDecoder * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d960, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAEWaveDecoder["~CAEWaveDecoder"]
    _CAEStreamingDecoder_callee["~CAEStreamingDecoder"]
    _CAEWaveDecoder -->|"call"| _CAEStreamingDecoder_callee
    operator_delete_callee["operator.delete"]
    _CAEWaveDecoder -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAEStreamingDecoder` | `CAEStreamingDecoder` | `0x32d960` | `0x597388` | No | Yes | ~CAEStreamingDecoder |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x597398` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8773e8` | — | — | INDIRECTION | No | Yes |
| `0x8cadd8` | — | — | DATA | No | Yes |
| `0x92f8c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEWaveDecoder::~CAEWaveDecoder | CAEWaveDecoder | WRITE | Yes | Yes |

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
