# Function: `GetSubTask`

> **Qualified Name:** `CTaskSimple::GetSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ccf1c` |
| **Signature** | `CTask * GetSubTask(CTaskSimple * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimple` |
| **Class** | `CTaskSimple` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x4ccf1c` .. `0x4ccf23` |

## Function Metadata

**Comment:**

Task.h:284
DWARF DIE: 54a6b0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * GetSubTask(CTaskSimple * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ccf1c
 * Qualified namespace: CTaskSimple
 * Class / struct (namespace): CTaskSimple
 * Signature: CTask * GetSubTask(CTaskSimple * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimple * | CTaskSimple
 */

/* Task.h:284
   DWARF DIE: 54a6b0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * GetSubTask(CTaskSimple * this) */

CTask * __thiscall CTaskSimple::GetSubTask(CTaskSimple *this)

{
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ccf1c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4ccf20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimple * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimple * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ccf1c | — |
| stmt_0 | StmtNode | assignment | 0x4ccf1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x4ccf20 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ccf1c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4ccf20 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ccf1c\n0x4ccf20"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ccf1c | 0x4ccf20 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ccf1c\n0x4ccf23"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ccf1c | 0x4ccf23 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimple * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 140 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871cc8` | — | — | INDIRECTION | No | Yes |
| `0x8b5210` | — | — | DATA | No | Yes |
| `0x92b820` | — | — | DATA | No | Yes |
| `0x92bd00` | — | — | DATA | No | Yes |
| `0x92be70` | — | — | DATA | No | Yes |
| `0x92bf78` | — | — | DATA | No | Yes |
| `0x92bfe0` | — | — | DATA | No | Yes |
| `0x92c198` | — | — | DATA | No | Yes |
| `0x92c128` | — | — | DATA | No | Yes |
| `0x92c048` | — | — | DATA | No | Yes |
| `0x92c208` | — | — | DATA | No | Yes |
| `0x92c0b8` | — | — | DATA | No | Yes |
| `0x931248` | — | — | DATA | No | Yes |
| `0x9312b8` | — | — | DATA | No | Yes |
| `0x931328` | — | — | DATA | No | Yes |
| `0x931398` | — | — | DATA | No | Yes |
| `0x931408` | — | — | DATA | No | Yes |
| `0x931478` | — | — | DATA | No | Yes |
| `0x9314e8` | — | — | DATA | No | Yes |
| `0x931558` | — | — | DATA | No | Yes |
| `0x9315c8` | — | — | DATA | No | Yes |
| `0x931638` | — | — | DATA | No | Yes |
| `0x9316a8` | — | — | DATA | No | Yes |
| `0x931718` | — | — | DATA | No | Yes |
| `0x931788` | — | — | DATA | No | Yes |
| `0x9317f8` | — | — | DATA | No | Yes |
| `0x931868` | — | — | DATA | No | Yes |
| `0x932848` | — | — | DATA | No | Yes |
| `0x933538` | — | — | DATA | No | Yes |
| `0x933820` | — | — | DATA | No | Yes |
| `0x934420` | — | — | DATA | No | Yes |
| `0x937920` | — | — | DATA | No | Yes |
| `0x937fd8` | — | — | DATA | No | Yes |
| `0x938f30` | — | — | DATA | No | Yes |
| `0x93a198` | — | — | DATA | No | Yes |
| `0x93acc8` | — | — | DATA | No | Yes |
| `0x93ad98` | — | — | DATA | No | Yes |
| `0x93afe0` | — | — | DATA | No | Yes |
| `0x93b3a8` | — | — | DATA | No | Yes |
| `0x93b340` | — | — | DATA | No | Yes |
| `0x933458` | — | — | DATA | No | Yes |
| `0x9335a0` | — | — | DATA | No | Yes |
| `0x933608` | — | — | DATA | No | Yes |
| `0x933670` | — | — | DATA | No | Yes |
| `0x9336d8` | — | — | DATA | No | Yes |
| `0x933740` | — | — | DATA | No | Yes |
| `0x933888` | — | — | DATA | No | Yes |
| `0x9338f0` | — | — | DATA | No | Yes |
| `0x933958` | — | — | DATA | No | Yes |
| `0x9339c0` | — | — | DATA | No | Yes |
| `0x933a28` | — | — | DATA | No | Yes |
| `0x933a90` | — | — | DATA | No | Yes |
| `0x933af8` | — | — | DATA | No | Yes |
| `0x933b60` | — | — | DATA | No | Yes |
| `0x933bc8` | — | — | DATA | No | Yes |
| `0x933e88` | — | — | DATA | No | Yes |
| `0x9341c0` | — | — | DATA | No | Yes |
| `0x934318` | — | — | DATA | No | Yes |
| `0x934488` | — | — | DATA | No | Yes |
| `0x9344f0` | — | — | DATA | No | Yes |
| `0x934558` | — | — | DATA | No | Yes |
| `0x9345c0` | — | — | DATA | No | Yes |
| `0x934628` | — | — | DATA | No | Yes |
| `0x934708` | — | — | DATA | No | Yes |
| `0x934770` | — | — | DATA | No | Yes |
| `0x934850` | — | — | DATA | No | Yes |
| `0x9348b8` | — | — | DATA | No | Yes |
| `0x934920` | — | — | DATA | No | Yes |
| `0x934988` | — | — | DATA | No | Yes |
| `0x9349f0` | — | — | DATA | No | Yes |
| `0x934c38` | — | — | DATA | No | Yes |
| `0x935060` | — | — | DATA | No | Yes |
| `0x9350c8` | — | — | DATA | No | Yes |
| `0x935478` | — | — | DATA | No | Yes |
| `0x9354e0` | — | — | DATA | No | Yes |
| `0x935548` | — | — | DATA | No | Yes |
| `0x9355b8` | — | — | DATA | No | Yes |
| `0x935628` | — | — | DATA | No | Yes |
| `0x935698` | — | — | DATA | No | Yes |
| `0x935700` | — | — | DATA | No | Yes |
| `0x9359c0` | — | — | DATA | No | Yes |
| `0x935aa0` | — | — | DATA | No | Yes |
| `0x935b80` | — | — | DATA | No | Yes |
| `0x935be8` | — | — | DATA | No | Yes |
| `0x935c50` | — | — | DATA | No | Yes |
| `0x935cb8` | — | — | DATA | No | Yes |
| `0x936638` | — | — | DATA | No | Yes |
| `0x936a48` | — | — | DATA | No | Yes |
| `0x936cb0` | — | — | DATA | No | Yes |
| `0x936d18` | — | — | DATA | No | Yes |
| `0x936d80` | — | — | DATA | No | Yes |
| `0x936de8` | — | — | DATA | No | Yes |
| `0x936e50` | — | — | DATA | No | Yes |
| `0x936eb8` | — | — | DATA | No | Yes |
| `0x936f20` | — | — | DATA | No | Yes |
| `0x936f88` | — | — | DATA | No | Yes |
| `0x936ff0` | — | — | DATA | No | Yes |
| `0x937058` | — | — | DATA | No | Yes |
| `0x9370c0` | — | — | DATA | No | Yes |
| `0x937128` | — | — | DATA | No | Yes |
| `0x937190` | — | — | DATA | No | Yes |
| `0x9371f8` | — | — | DATA | No | Yes |
| `0x937260` | — | — | DATA | No | Yes |
| `0x9372c8` | — | — | DATA | No | Yes |
| `0x937330` | — | — | DATA | No | Yes |
| `0x937398` | — | — | DATA | No | Yes |
| `0x937400` | — | — | DATA | No | Yes |
| `0x937468` | — | — | DATA | No | Yes |
| `0x9375c0` | — | — | DATA | No | Yes |
| `0x937628` | — | — | DATA | No | Yes |
| `0x937690` | — | — | DATA | No | Yes |
| `0x9377e8` | — | — | DATA | No | Yes |
| `0x937850` | — | — | DATA | No | Yes |
| `0x9378b8` | — | — | DATA | No | Yes |
| `0x937988` | — | — | DATA | No | Yes |
| `0x937a68` | — | — | DATA | No | Yes |
| `0x937bc0` | — | — | DATA | No | Yes |
| `0x937c28` | — | — | DATA | No | Yes |
| `0x938890` | — | — | DATA | No | Yes |
| `0x938ad8` | — | — | DATA | No | Yes |
| `0x938c30` | — | — | DATA | No | Yes |
| `0x938f98` | — | — | DATA | No | Yes |
| `0x939000` | — | — | DATA | No | Yes |
| `0x9397b0` | — | — | DATA | No | Yes |
| `0x939fc0` | — | — | DATA | No | Yes |
| `0x93a028` | — | — | DATA | No | Yes |
| `0x93a090` | — | — | DATA | No | Yes |
| `0x93a278` | — | — | DATA | No | Yes |
| `0x93a448` | — | — | DATA | No | Yes |
| `0x93a4b0` | — | — | DATA | No | Yes |
| `0x93a590` | — | — | DATA | No | Yes |
| `0x93a670` | — | — | DATA | No | Yes |
| `0x93a6d8` | — | — | DATA | No | Yes |
| `0x93ad30` | — | — | DATA | No | Yes |
| `0x93b048` | — | — | DATA | No | Yes |
| `0x93b128` | — | — | DATA | No | Yes |
| `0x93b190` | — | — | DATA | No | Yes |
| `0x93b270` | — | — | DATA | No | Yes |
| `0x93b2d8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimple`

```mermaid
classDiagram
    class CTaskSimple {
        CTask super_CTask
        CTaskSimple()
        virtual GetSubTask()
        virtual IsSimpleTask()
        virtual SetPedPosition()
        CTaskSimple()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933430`
