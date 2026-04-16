# Function: `GetSubTask`

> **Qualified Name:** `CTaskComplex::GetSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fddf4` |
| **Signature** | `CTask * GetSubTask(CTaskComplex * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplex` |
| **Class** | `CTaskComplex` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x4fddf4` .. `0x4fddfb` |

## Function Metadata

**Comment:**

Task.h:322
DWARF DIE: 627844
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * GetSubTask(CTaskComplex * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4fddf4
 * Qualified namespace: CTaskComplex
 * Class / struct (namespace): CTaskComplex
 * Signature: CTask * GetSubTask(CTaskComplex * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* Task.h:322
   DWARF DIE: 627844
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * GetSubTask(CTaskComplex * this) */

CTask * __thiscall CTaskComplex::GetSubTask(CTaskComplex *this)

{
  return this->m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fddf4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4fddf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4fddf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplex * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplex * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4fddf4 | — |
| stmt_0 | StmtNode | load | 0x4fddf4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4fddf4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | return | 0x4fddf8 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4fddf4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4fddf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x4fddf8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4fddf4\n0x4fddf8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fddf4 | 0x4fddf8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4fddf4\n0x4fddfb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4fddf4 | 0x4fddfb | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplex * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 190 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872ba8` | — | — | INDIRECTION | No | Yes |
| `0x8b9140` | — | — | DATA | No | Yes |
| `0x92bd68` | — | — | DATA | No | Yes |
| `0x92bde0` | — | — | DATA | No | Yes |
| `0x92c278` | — | — | DATA | No | Yes |
| `0x92c2f0` | — | — | DATA | No | Yes |
| `0x92eb80` | — | — | DATA | No | Yes |
| `0x92ec88` | — | — | DATA | No | Yes |
| `0x92ec10` | — | — | DATA | No | Yes |
| `0x92ed00` | — | — | DATA | No | Yes |
| `0x9318d8` | — | — | DATA | No | Yes |
| `0x931968` | — | — | DATA | No | Yes |
| `0x9319e0` | — | — | DATA | No | Yes |
| `0x931a58` | — | — | DATA | No | Yes |
| `0x931ad0` | — | — | DATA | No | Yes |
| `0x931b48` | — | — | DATA | No | Yes |
| `0x935d20` | — | — | DATA | No | Yes |
| `0x935d98` | — | — | DATA | No | Yes |
| `0x935e10` | — | — | DATA | No | Yes |
| `0x936c38` | — | — | DATA | No | Yes |
| `0x938398` | — | — | DATA | No | Yes |
| `0x938430` | — | — | DATA | No | Yes |
| `0x938798` | — | — | DATA | No | Yes |
| `0x939bc0` | — | — | DATA | No | Yes |
| `0x939c38` | — | — | DATA | No | Yes |
| `0x939cd0` | — | — | DATA | No | Yes |
| `0x93a818` | — | — | DATA | No | Yes |
| `0x93b410` | — | — | DATA | No | Yes |
| `0x93b688` | — | — | DATA | No | Yes |
| `0x93b700` | — | — | DATA | No | Yes |
| `0x9334c0` | — | — | DATA | No | Yes |
| `0x9337a8` | — | — | DATA | No | Yes |
| `0x933c30` | — | — | DATA | No | Yes |
| `0x933ca8` | — | — | DATA | No | Yes |
| `0x933d20` | — | — | DATA | No | Yes |
| `0x933d98` | — | — | DATA | No | Yes |
| `0x933e10` | — | — | DATA | No | Yes |
| `0x933ef0` | — | — | DATA | No | Yes |
| `0x933f68` | — | — | DATA | No | Yes |
| `0x933fe0` | — | — | DATA | No | Yes |
| `0x934058` | — | — | DATA | No | Yes |
| `0x9340d0` | — | — | DATA | No | Yes |
| `0x934148` | — | — | DATA | No | Yes |
| `0x934228` | — | — | DATA | No | Yes |
| `0x9342a0` | — | — | DATA | No | Yes |
| `0x934690` | — | — | DATA | No | Yes |
| `0x9347d8` | — | — | DATA | No | Yes |
| `0x934a58` | — | — | DATA | No | Yes |
| `0x934ad0` | — | — | DATA | No | Yes |
| `0x934b48` | — | — | DATA | No | Yes |
| `0x934bc0` | — | — | DATA | No | Yes |
| `0x934ca0` | — | — | DATA | No | Yes |
| `0x934d18` | — | — | DATA | No | Yes |
| `0x934d90` | — | — | DATA | No | Yes |
| `0x934e08` | — | — | DATA | No | Yes |
| `0x934e80` | — | — | DATA | No | Yes |
| `0x934ef8` | — | — | DATA | No | Yes |
| `0x934f70` | — | — | DATA | No | Yes |
| `0x934fe8` | — | — | DATA | No | Yes |
| `0x935130` | — | — | DATA | No | Yes |
| `0x9351a8` | — | — | DATA | No | Yes |
| `0x935220` | — | — | DATA | No | Yes |
| `0x935298` | — | — | DATA | No | Yes |
| `0x935310` | — | — | DATA | No | Yes |
| `0x935388` | — | — | DATA | No | Yes |
| `0x935400` | — | — | DATA | No | Yes |
| `0x935768` | — | — | DATA | No | Yes |
| `0x9357e0` | — | — | DATA | No | Yes |
| `0x935858` | — | — | DATA | No | Yes |
| `0x9358d0` | — | — | DATA | No | Yes |
| `0x935948` | — | — | DATA | No | Yes |
| `0x935a28` | — | — | DATA | No | Yes |
| `0x935b08` | — | — | DATA | No | Yes |
| `0x935e90` | — | — | DATA | No | Yes |
| `0x935f10` | — | — | DATA | No | Yes |
| `0x935f90` | — | — | DATA | No | Yes |
| `0x936010` | — | — | DATA | No | Yes |
| `0x936090` | — | — | DATA | No | Yes |
| `0x936110` | — | — | DATA | No | Yes |
| `0x936188` | — | — | DATA | No | Yes |
| `0x936200` | — | — | DATA | No | Yes |
| `0x936278` | — | — | DATA | No | Yes |
| `0x9362f0` | — | — | DATA | No | Yes |
| `0x936368` | — | — | DATA | No | Yes |
| `0x9363e0` | — | — | DATA | No | Yes |
| `0x936458` | — | — | DATA | No | Yes |
| `0x9364d0` | — | — | DATA | No | Yes |
| `0x936548` | — | — | DATA | No | Yes |
| `0x9365c0` | — | — | DATA | No | Yes |
| `0x9366a0` | — | — | DATA | No | Yes |
| `0x936730` | — | — | DATA | No | Yes |
| `0x9367c0` | — | — | DATA | No | Yes |
| `0x936850` | — | — | DATA | No | Yes |
| `0x9368e0` | — | — | DATA | No | Yes |
| `0x936958` | — | — | DATA | No | Yes |
| `0x9369d0` | — | — | DATA | No | Yes |
| `0x936ab0` | — | — | DATA | No | Yes |
| `0x936b28` | — | — | DATA | No | Yes |
| `0x9374d0` | — | — | DATA | No | Yes |
| `0x937548` | — | — | DATA | No | Yes |
| `0x9376f8` | — | — | DATA | No | Yes |
| `0x937770` | — | — | DATA | No | Yes |
| `0x9379f0` | — | — | DATA | No | Yes |
| `0x937ad0` | — | — | DATA | No | Yes |
| `0x937b48` | — | — | DATA | No | Yes |
| `0x937c90` | — | — | DATA | No | Yes |
| `0x937d08` | — | — | DATA | No | Yes |
| `0x937d80` | — | — | DATA | No | Yes |
| `0x937df8` | — | — | DATA | No | Yes |
| `0x937e70` | — | — | DATA | No | Yes |
| `0x937ee8` | — | — | DATA | No | Yes |
| `0x937f60` | — | — | DATA | No | Yes |
| `0x938040` | — | — | DATA | No | Yes |
| `0x9380b8` | — | — | DATA | No | Yes |
| `0x938130` | — | — | DATA | No | Yes |
| `0x9381a8` | — | — | DATA | No | Yes |
| `0x938220` | — | — | DATA | No | Yes |
| `0x9382a8` | — | — | DATA | No | Yes |
| `0x938320` | — | — | DATA | No | Yes |
| `0x9384c8` | — | — | DATA | No | Yes |
| `0x938540` | — | — | DATA | No | Yes |
| `0x9385b8` | — | — | DATA | No | Yes |
| `0x938630` | — | — | DATA | No | Yes |
| `0x9386a8` | — | — | DATA | No | Yes |
| `0x938720` | — | — | DATA | No | Yes |
| `0x938818` | — | — | DATA | No | Yes |
| `0x9388f8` | — | — | DATA | No | Yes |
| `0x938970` | — | — | DATA | No | Yes |
| `0x9389e8` | — | — | DATA | No | Yes |
| `0x938a60` | — | — | DATA | No | Yes |
| `0x938b40` | — | — | DATA | No | Yes |
| `0x938bb8` | — | — | DATA | No | Yes |
| `0x938c98` | — | — | DATA | No | Yes |
| `0x938d10` | — | — | DATA | No | Yes |
| `0x938d88` | — | — | DATA | No | Yes |
| `0x939068` | — | — | DATA | No | Yes |
| `0x9390e0` | — | — | DATA | No | Yes |
| `0x939158` | — | — | DATA | No | Yes |
| `0x9391d0` | — | — | DATA | No | Yes |
| `0x939248` | — | — | DATA | No | Yes |
| `0x9392c0` | — | — | DATA | No | Yes |
| `0x939338` | — | — | DATA | No | Yes |
| `0x9393d0` | — | — | DATA | No | Yes |
| `0x939448` | — | — | DATA | No | Yes |
| `0x9394c0` | — | — | DATA | No | Yes |
| `0x939558` | — | — | DATA | No | Yes |
| `0x9395d0` | — | — | DATA | No | Yes |
| `0x939648` | — | — | DATA | No | Yes |
| `0x9396c0` | — | — | DATA | No | Yes |
| `0x939738` | — | — | DATA | No | Yes |
| `0x939818` | — | — | DATA | No | Yes |
| `0x939890` | — | — | DATA | No | Yes |
| `0x939908` | — | — | DATA | No | Yes |
| `0x9399a0` | — | — | DATA | No | Yes |
| `0x939a38` | — | — | DATA | No | Yes |
| `0x939ad0` | — | — | DATA | No | Yes |
| `0x939b48` | — | — | DATA | No | Yes |
| `0x939d48` | — | — | DATA | No | Yes |
| `0x939dc0` | — | — | DATA | No | Yes |
| `0x939e58` | — | — | DATA | No | Yes |
| `0x939ed0` | — | — | DATA | No | Yes |
| `0x939f48` | — | — | DATA | No | Yes |
| `0x93a200` | — | — | DATA | No | Yes |
| `0x93a2e0` | — | — | DATA | No | Yes |
| `0x93a358` | — | — | DATA | No | Yes |
| `0x93a3d0` | — | — | DATA | No | Yes |
| `0x93a518` | — | — | DATA | No | Yes |
| `0x93a5f8` | — | — | DATA | No | Yes |
| `0x93a740` | — | — | DATA | No | Yes |
| `0x93a8a8` | — | — | DATA | No | Yes |
| `0x93a938` | — | — | DATA | No | Yes |
| `0x93a9c8` | — | — | DATA | No | Yes |
| `0x93aa58` | — | — | DATA | No | Yes |
| `0x93aad0` | — | — | DATA | No | Yes |
| `0x93ab60` | — | — | DATA | No | Yes |
| `0x93abd8` | — | — | DATA | No | Yes |
| `0x93ac50` | — | — | DATA | No | Yes |
| `0x93ae00` | — | — | DATA | No | Yes |
| `0x93ae78` | — | — | DATA | No | Yes |
| `0x93aef0` | — | — | DATA | No | Yes |
| `0x93af68` | — | — | DATA | No | Yes |
| `0x93b0b0` | — | — | DATA | No | Yes |
| `0x93b1f8` | — | — | DATA | No | Yes |
| `0x93b488` | — | — | DATA | No | Yes |
| `0x93b500` | — | — | DATA | No | Yes |
| `0x93b578` | — | — | DATA | No | Yes |
| `0x93b778` | — | — | DATA | No | Yes |
| `0x93b7f0` | — | — | DATA | No | Yes |
| `0x93b868` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplex`

```mermaid
classDiagram
    class CTaskComplex {
        CTask super_CTask
        CTask * m_pSubTask
        ~CTaskComplex()
        CTaskComplex()
        virtual GetSubTask()
        virtual IsSimpleTask()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933498`
