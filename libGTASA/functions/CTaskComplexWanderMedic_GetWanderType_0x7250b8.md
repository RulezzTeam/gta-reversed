# Function: `GetWanderType`

> **Qualified Name:** `CTaskComplexWanderMedic::GetWanderType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7250b8` |
| **Signature** | `int GetWanderType(CTaskComplexWanderMedic * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexWanderMedic` |
| **Class** | `CTaskComplexWanderMedic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x7250b8` .. `0x7250bf` |

## Function Metadata

**Comment:**

TaskGoTo.h:1292
DWARF DIE: f70565
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetWanderType(CTaskComplexWanderMedic * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7250b8
 * Qualified namespace: CTaskComplexWanderMedic
 * Class / struct (namespace): CTaskComplexWanderMedic
 * Signature: int GetWanderType(CTaskComplexWanderMedic * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexWanderMedic * | CTaskComplexWanderMedic
 */

/* TaskGoTo.h:1292
   DWARF DIE: f70565
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetWanderType(CTaskComplexWanderMedic * this) */

int __thiscall CTaskComplexWanderMedic::GetWanderType(CTaskComplexWanderMedic *this)

{
  return 2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7250bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x7250bc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWanderMedic * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7250b8 | — |
| stmt_0 | StmtNode | return | 0x7250bc | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7250bc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7250bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x7250bc | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7250b8\n0x7250bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7250b8 | 0x7250bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7250b8\n0x7250bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7250b8 | 0x7250bf | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWanderMedic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8820b8` | — | — | INDIRECTION | No | Yes |
| `0x8f7e60` | — | — | DATA | No | Yes |
| `0x9383e8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWanderMedic`

```mermaid
classDiagram
    class CTaskComplexWanderMedic {
        CTaskComplexWander super_CTaskComplexWander
        virtual ~CTaskComplexWanderMedic()
        virtual Clone()
        virtual GetWanderType()
        virtual ScanForStuff()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938370`
