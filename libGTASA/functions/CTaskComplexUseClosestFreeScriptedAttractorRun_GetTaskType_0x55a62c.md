# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexUseClosestFreeScriptedAttractorRun::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55a62c` |
| **Signature** | `int GetTaskType(CTaskComplexUseClosestFreeScriptedAttractorRun * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexUseClosestFreeScriptedAttractorRun` |
| **Class** | `CTaskComplexUseClosestFreeScriptedAttractorRun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x55a62c` .. `0x55a633` |

## Function Metadata

**Comment:**

TaskBasic.h:3005
DWARF DIE: 7ef1cd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexUseClosestFreeScriptedAttractorRun * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55a62c
 * Qualified namespace: CTaskComplexUseClosestFreeScriptedAttractorRun
 * Class / struct (namespace): CTaskComplexUseClosestFreeScriptedAttractorRun
 * Signature: int GetTaskType(CTaskComplexUseClosestFreeScriptedAttractorRun * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexUseClosestFreeScriptedAttractorRun * | CTaskComplexUseClosestFreeScriptedAttractorRun
 */

/* TaskBasic.h:3005
   DWARF DIE: 7ef1cd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexUseClosestFreeScriptedAttractorRun * this)
    */

int __thiscall
CTaskComplexUseClosestFreeScriptedAttractorRun::GetTaskType
          (CTaskComplexUseClosestFreeScriptedAttractorRun *this)

{
  return 0x105;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55a630` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x55a630` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x105, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexUseClosestFreeScriptedAttractorRun * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55a62c | — |
| stmt_0 | StmtNode | return | 0x55a630 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x55a630 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x105, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55a630 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x55a630 | (register, 0x4000, 4) = copy((const, 0x105, 4)) | (register, 0x4000, 4) | (const, 0x105, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55a62c\n0x55a630"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55a62c | 0x55a630 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55a62c\n0x55a633"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55a62c | 0x55a633 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseClosestFreeScriptedAtt... |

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
| `0x875408` | — | — | INDIRECTION | No | Yes |
| `0x8c2f88` | — | — | DATA | No | Yes |
| `0x92ec20` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexUseClosestFreeScriptedAttractorRun`

```mermaid
classDiagram
    class CTaskComplexUseClosestFreeScriptedAttractorRun {
        CTaskComplexUseClosestFreeScriptedAttractor super_CTaskComplexUseClosestFreeScriptedAttractor
        virtual ~CTaskComplexUseClosestFreeScriptedAttractorRun()
        virtual Clone()
        virtual GetTaskType()
        virtual Serialize()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ebe8`
