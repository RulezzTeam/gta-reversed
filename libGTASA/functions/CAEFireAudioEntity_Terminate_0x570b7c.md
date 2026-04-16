# Function: `Terminate`

> **Qualified Name:** `CAEFireAudioEntity::Terminate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x570b7c` |
| **Signature** | `void Terminate(CAEFireAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEFireAudioEntity` |
| **Class** | `CAEFireAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x570b7c` .. `0x570baf` |

## Function Metadata

**Comment:**

AEFireAudioEntity.cpp:68
DWARF DIE: 896c80
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Terminate(CAEFireAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x570b7c
 * Qualified namespace: CAEFireAudioEntity
 * Class / struct (namespace): CAEFireAudioEntity
 * Signature: void Terminate(CAEFireAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CancelSoundsOwnedByAudioEntity @ 0x323fb0 | CAESoundManager
 * TYPE: CAEFireAudioEntity * | CAEFireAudioEntity
 */

/* AEFireAudioEntity.cpp:68
   DWARF DIE: 896c80
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Terminate(CAEFireAudioEntity * this) */

void __thiscall CAEFireAudioEntity::Terminate(CAEFireAudioEntity *this)

{
  CAESoundManager::CancelSoundsOwnedByAudioEntity
            (&AESoundManager,&this->super_CAEAudioEntity,'\x01');
  this->m_pParentEffectSystem = (FxSystem_c *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x570b9c` | **CALL** | `` | `(ram, 0x323fb0, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8),...` | Direct function call |
| 1 | `0x570b9c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x570b9c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x570ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 4 | `0x570ba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x570bac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 53 | 54 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEFireAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x570b7c | — |
| stmt_0 | StmtNode | call | 0x570b9c | 0 |
| expr_1 | ExprNode | None (ram, 0x323fb0, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8), (c... | — | — |
| stmt_2 | StmtNode | assignment | 0x570b9c | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x570b9c | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | store | 0x570ba0 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x570ba0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_10 | StmtNode | return | 0x570bac | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x570b9c | (ram, 0x323fb0, 8)((unique, 0x10000009, 8), (unique, 0x10000019, 8), (const, 0x1, 1)) |  | (ram, 0x323fb0, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8... | inferred |
| 1 | 0x570b9c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 2 | 0x570b9c | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x570ba0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 4 | 0x570ba0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 5 | 0x570bac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x570b7c\n0x570bac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x570b7c | 0x570bac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x570b7c\n0x570baf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x570b7c | 0x570baf | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEFireAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323fb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Terminate["Terminate"]
    Terminate_caller["Terminate"]
    Terminate_caller --> Terminate
    CancelSoundsOwnedByAudioEntity_callee["CancelSoundsOwnedByAudioEntity"]
    Terminate -->|"call"| CancelSoundsOwnedByAudioEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Terminate` | `CAEFireAudioEntity` | `0x31bcc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CancelSoundsOwnedByAudioEntity` | `CAESoundManager` | `0x323fb0` | `0x570b9c` | No | Yes | CancelSoundsOwnedByAudioEntity |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ef10` | — | — | DATA | No | Yes |
| `0x31bccc` | CAEFireAudioEntity::Terminate | CAEFireAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876650` | — | — | INDIRECTION | No | Yes |
| `0x8c75d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEFireAudioEntity::Terminate | CAEFireAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEFireAudioEntity`

```mermaid
classDiagram
    class CAEFireAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Terminate()
        Initialise()
        AddAudioEvent()
        Initialise()
        Terminate()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f5e0`
