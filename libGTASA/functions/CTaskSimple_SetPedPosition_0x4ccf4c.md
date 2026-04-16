# Function: `SetPedPosition`

> **Qualified Name:** `CTaskSimple::SetPedPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ccf4c` |
| **Signature** | `bool SetPedPosition(CTaskSimple * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimple` |
| **Class** | `CTaskSimple` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x4ccf4c` .. `0x4ccf53` |

## Function Metadata

**Comment:**

Task.h:298
DWARF DIE: 54a7df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool SetPedPosition(CTaskSimple * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ccf4c
 * Qualified namespace: CTaskSimple
 * Class / struct (namespace): CTaskSimple
 * Signature: bool SetPedPosition(CTaskSimple * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimple * | CTaskSimple
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Task.h:298
   DWARF DIE: 54a7df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool SetPedPosition(CTaskSimple * this, CPed * pPed) */

bool __thiscall CTaskSimple::SetPedPosition(CTaskSimple *this,CPed *pPed)

{
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ccf50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x4ccf50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimple * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ccf4c | — |
| stmt_0 | StmtNode | return | 0x4ccf50 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ccf50 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ccf50 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x4ccf50 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ccf4c\n0x4ccf50"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ccf4c | 0x4ccf50 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ccf4c\n0x4ccf53"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ccf4c | 0x4ccf53 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimple * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 117 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871cf8` | — | — | INDIRECTION | No | Yes |
| `0x8b52a0` | — | — | DATA | No | Yes |
| `0x92b858` | — | — | DATA | No | Yes |
| `0x92bd38` | — | — | DATA | No | Yes |
| `0x92bfb0` | — | — | DATA | No | Yes |
| `0x92c018` | — | — | DATA | No | Yes |
| `0x92c1d0` | — | — | DATA | No | Yes |
| `0x92c160` | — | — | DATA | No | Yes |
| `0x92c080` | — | — | DATA | No | Yes |
| `0x92c240` | — | — | DATA | No | Yes |
| `0x92c0f0` | — | — | DATA | No | Yes |
| `0x931280` | — | — | DATA | No | Yes |
| `0x9312f0` | — | — | DATA | No | Yes |
| `0x931360` | — | — | DATA | No | Yes |
| `0x9313d0` | — | — | DATA | No | Yes |
| `0x931440` | — | — | DATA | No | Yes |
| `0x9314b0` | — | — | DATA | No | Yes |
| `0x931520` | — | — | DATA | No | Yes |
| `0x931590` | — | — | DATA | No | Yes |
| `0x931600` | — | — | DATA | No | Yes |
| `0x931670` | — | — | DATA | No | Yes |
| `0x9316e0` | — | — | DATA | No | Yes |
| `0x931750` | — | — | DATA | No | Yes |
| `0x9317c0` | — | — | DATA | No | Yes |
| `0x931830` | — | — | DATA | No | Yes |
| `0x9318a0` | — | — | DATA | No | Yes |
| `0x932880` | — | — | DATA | No | Yes |
| `0x933570` | — | — | DATA | No | Yes |
| `0x933858` | — | — | DATA | No | Yes |
| `0x934458` | — | — | DATA | No | Yes |
| `0x937958` | — | — | DATA | No | Yes |
| `0x938010` | — | — | DATA | No | Yes |
| `0x938f68` | — | — | DATA | No | Yes |
| `0x93a1d0` | — | — | DATA | No | Yes |
| `0x93ad00` | — | — | DATA | No | Yes |
| `0x93add0` | — | — | DATA | No | Yes |
| `0x93b018` | — | — | DATA | No | Yes |
| `0x933490` | — | — | DATA | No | Yes |
| `0x9335d8` | — | — | DATA | No | Yes |
| `0x933640` | — | — | DATA | No | Yes |
| `0x9336a8` | — | — | DATA | No | Yes |
| `0x933710` | — | — | DATA | No | Yes |
| `0x933778` | — | — | DATA | No | Yes |
| `0x9338c0` | — | — | DATA | No | Yes |
| `0x933990` | — | — | DATA | No | Yes |
| `0x9339f8` | — | — | DATA | No | Yes |
| `0x933a60` | — | — | DATA | No | Yes |
| `0x933ac8` | — | — | DATA | No | Yes |
| `0x933b30` | — | — | DATA | No | Yes |
| `0x933b98` | — | — | DATA | No | Yes |
| `0x933c00` | — | — | DATA | No | Yes |
| `0x933ec0` | — | — | DATA | No | Yes |
| `0x9341f8` | — | — | DATA | No | Yes |
| `0x934350` | — | — | DATA | No | Yes |
| `0x9344c0` | — | — | DATA | No | Yes |
| `0x934528` | — | — | DATA | No | Yes |
| `0x934590` | — | — | DATA | No | Yes |
| `0x9345f8` | — | — | DATA | No | Yes |
| `0x934660` | — | — | DATA | No | Yes |
| `0x934740` | — | — | DATA | No | Yes |
| `0x9347a8` | — | — | DATA | No | Yes |
| `0x934888` | — | — | DATA | No | Yes |
| `0x9348f0` | — | — | DATA | No | Yes |
| `0x934958` | — | — | DATA | No | Yes |
| `0x9349c0` | — | — | DATA | No | Yes |
| `0x934a28` | — | — | DATA | No | Yes |
| `0x934c70` | — | — | DATA | No | Yes |
| `0x935098` | — | — | DATA | No | Yes |
| `0x935100` | — | — | DATA | No | Yes |
| `0x9354b0` | — | — | DATA | No | Yes |
| `0x935518` | — | — | DATA | No | Yes |
| `0x935580` | — | — | DATA | No | Yes |
| `0x9355f0` | — | — | DATA | No | Yes |
| `0x935660` | — | — | DATA | No | Yes |
| `0x9356d0` | — | — | DATA | No | Yes |
| `0x935738` | — | — | DATA | No | Yes |
| `0x9359f8` | — | — | DATA | No | Yes |
| `0x935ad8` | — | — | DATA | No | Yes |
| `0x935bb8` | — | — | DATA | No | Yes |
| `0x935c20` | — | — | DATA | No | Yes |
| `0x935c88` | — | — | DATA | No | Yes |
| `0x935cf0` | — | — | DATA | No | Yes |
| `0x9370f8` | — | — | DATA | No | Yes |
| `0x937160` | — | — | DATA | No | Yes |
| `0x9371c8` | — | — | DATA | No | Yes |
| `0x937300` | — | — | DATA | No | Yes |
| `0x937368` | — | — | DATA | No | Yes |
| `0x9374a0` | — | — | DATA | No | Yes |
| `0x9376c8` | — | — | DATA | No | Yes |
| `0x937820` | — | — | DATA | No | Yes |
| `0x937888` | — | — | DATA | No | Yes |
| `0x9378f0` | — | — | DATA | No | Yes |
| `0x9379c0` | — | — | DATA | No | Yes |
| `0x937aa0` | — | — | DATA | No | Yes |
| `0x937bf8` | — | — | DATA | No | Yes |
| `0x937c60` | — | — | DATA | No | Yes |
| `0x9388c8` | — | — | DATA | No | Yes |
| `0x938b10` | — | — | DATA | No | Yes |
| `0x938c68` | — | — | DATA | No | Yes |
| `0x938fd0` | — | — | DATA | No | Yes |
| `0x939038` | — | — | DATA | No | Yes |
| `0x9397e8` | — | — | DATA | No | Yes |
| `0x939ff8` | — | — | DATA | No | Yes |
| `0x93a060` | — | — | DATA | No | Yes |
| `0x93a0c8` | — | — | DATA | No | Yes |
| `0x93a2b0` | — | — | DATA | No | Yes |
| `0x93a480` | — | — | DATA | No | Yes |
| `0x93a4e8` | — | — | DATA | No | Yes |
| `0x93a5c8` | — | — | DATA | No | Yes |
| `0x93a6a8` | — | — | DATA | No | Yes |
| `0x93a710` | — | — | DATA | No | Yes |
| `0x93ad68` | — | — | DATA | No | Yes |
| `0x93b080` | — | — | DATA | No | Yes |
| `0x93b160` | — | — | DATA | No | Yes |
| `0x93b2a8` | — | — | DATA | No | Yes |
| `0x93b310` | — | — | DATA | No | Yes |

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
