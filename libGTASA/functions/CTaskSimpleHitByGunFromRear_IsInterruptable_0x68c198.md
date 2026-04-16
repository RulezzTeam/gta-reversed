# Function: `IsInterruptable`

> **Qualified Name:** `CTaskSimpleHitByGunFromRear::IsInterruptable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68c198` |
| **Signature** | `bool IsInterruptable(CTaskSimpleHitByGunFromRear * this, CPed * param_1)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleHitByGunFromRear` |
| **Class** | `CTaskSimpleHitByGunFromRear` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x68c198` .. `0x68c19f` |

## Function Metadata

**Comment:**

TaskAnims.h:406
DWARF DIE: d0adc6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsInterruptable(CTaskSimpleHitByGunFromRear * this, CPed * param_1)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68c198
 * Qualified namespace: CTaskSimpleHitByGunFromRear
 * Class / struct (namespace): CTaskSimpleHitByGunFromRear
 * Signature: bool IsInterruptable(CTaskSimpleHitByGunFromRear * this, CPed * param_1)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleHitByGunFromRear * | CTaskSimpleHitByGunFromRear
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAnims.h:406
   DWARF DIE: d0adc6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsInterruptable(CTaskSimpleHitByGunFromRear * this, CPed *
   param_1) */

bool __thiscall
CTaskSimpleHitByGunFromRear::IsInterruptable(CTaskSimpleHitByGunFromRear *this,CPed *param_1)

{
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68c19c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x68c19c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| param_1 | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleHitByGunFromRear * | 1 |
| param_1 | CPed * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68c198 | — |
| stmt_0 | StmtNode | return | 0x68c19c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x68c19c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68c19c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x68c19c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x68c198\n0x68c19c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68c198 | 0x68c19c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x68c198\n0x68c19f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x68c198 | 0x68c19f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleHitByGunFromRear * |
| parameter | param_1 | CPed * |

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
| `0x87c6b8` | — | — | INDIRECTION | No | Yes |
| `0x8e0f08` | — | — | DATA | No | Yes |
| `0x931528` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleHitByGunFromRear`

```mermaid
classDiagram
    class CTaskSimpleHitByGunFromRear {
        CTaskSimpleRunAnim super_CTaskSimpleRunAnim
        virtual ~CTaskSimpleHitByGunFromRear()
        virtual Clone()
        virtual Serialize()
        virtual IsInterruptable()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9314c0`
