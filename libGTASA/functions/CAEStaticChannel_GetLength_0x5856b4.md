# Function: `GetLength`

> **Qualified Name:** `CAEStaticChannel::GetLength`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5856b4` |
| **Signature** | `long GetLength(CAEStaticChannel * this)` |
| **Return Type** | `long` |
| **Namespace** | `CAEStaticChannel` |
| **Class** | `CAEStaticChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x5856b4` .. `0x5856cf` |

## Function Metadata

**Comment:**

AEStaticChannel_PC.cpp:491
DWARF DIE: 8f99a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: long GetLength(CAEStaticChannel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5856b4
 * Qualified namespace: CAEStaticChannel
 * Class / struct (namespace): CAEStaticChannel
 * Signature: long GetLength(CAEStaticChannel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ConvertFromBytesToMS @ 0x322fb0 | CAEAudioChannel
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEStaticChannel * | CAEStaticChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStaticChannel": ignoring multiple overlapping fields */
/* AEStaticChannel_PC.cpp:491
   DWARF DIE: 8f99a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: long GetLength(CAEStaticChannel * this) */

long __thiscall CAEStaticChannel::GetLength(CAEStaticChannel *this)

{
  Int16 IVar1;
  
  IVar1 = CAEAudioChannel::ConvertFromBytesToMS
                    (&this->super_CAEAudioChannel,(this->super_CAEAudioChannel).m_dwBufSize);
  return (long)IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5856bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5856bc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5856bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000009, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5856c0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x322fb0, 8), (unique, 0x10000021, 8), (unique, 0x48f00, 4)` | Direct function call |
| 4 | `0x5856c0` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x5856c4` | **INT_SEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x5856cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 2) | ? | — | 11 | 13 | 2 |
| this | (register, 0x4000, 8) | ? | — | 42 | 45 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStaticChannel * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAEStaticChannel * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5856b4 | — |
| stmt_0 | StmtNode | load | 0x5856bc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5856bc | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5856bc | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000009, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | call | 0x5856c0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 2) (ram, 0x322fb0, 8), (unique, 0x10000021, 8), (unique, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x5856c0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5856c4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 2) | — | — |
| stmt_12 | StmtNode | return | 0x5856cc | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5856bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5856bc | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5856bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000009, 8), (const, 0x18, 8) | inferred |
| 3 | 0x5856c0 | (register, 0x4000, 2) = (ram, 0x322fb0, 8)((unique, 0x10000021, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 2) | (ram, 0x322fb0, 8), (unique, 0x10000021, 8), (unique, 0x48f00, 4) | inferred |
| 4 | 0x5856c0 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 5 | 0x5856c4 | (register, 0x4000, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4000, 8) | (register, 0x4000, 2) | inferred |
| 6 | 0x5856cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5856b4\n0x5856cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5856b4 | 0x5856cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5856b4\n0x5856cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5856b4 | 0x5856cf | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStaticChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322fb0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLength["GetLength"]
    ConvertFromBytesToMS_callee["ConvertFromBytesToMS"]
    GetLength -->|"call"| ConvertFromBytesToMS_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ConvertFromBytesToMS` | `CAEAudioChannel` | `0x322fb0` | `0x5856c0` | No | Yes | ConvertFromBytesToMS |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876e38` | — | — | INDIRECTION | No | Yes |
| `0x8c9570` | — | — | DATA | No | Yes |
| `0x92f748` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CAEStaticChannel::GetLength | CAEStaticChannel | WRITE | Yes | Yes |

## Class Context: `CAEStaticChannel`

```mermaid
classDiagram
    class CAEStaticChannel {
        CAEAudioChannel super_CAEAudioChannel
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetAudioBuffer()
        CAEStaticChannel()
        CAEStaticChannel()
        virtual ~CAEStaticChannel()
        virtual ~CAEStaticChannel()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f710`
