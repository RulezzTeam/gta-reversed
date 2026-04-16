# Function: `ReturnScripted2DEffect`

> **Qualified Name:** `CScripted2dEffects::ReturnScripted2DEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c0b64` |
| **Signature** | `void ReturnScripted2DEffect(int32 id)` |
| **Return Type** | `void` |
| **Namespace** | `CScripted2dEffects` |
| **Class** | `CScripted2dEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x7c0b64` .. `0x7c0b9b` |

## Function Metadata

**Comment:**

2dEffect.cpp:104
DWARF DIE: 11f1449
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c0b64
 * Qualified namespace: CScripted2dEffects
 * Class / struct (namespace): CScripted2dEffects
 * Signature: void ReturnScripted2DEffect(int32 id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPedAttractorManager @ 0x324ce0 | (global)
 * CALLEE: RemoveEffect @ 0x31ea60 | CPedAttractorManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* 2dEffect.cpp:104
   DWARF DIE: 11f1449
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CScripted2dEffects::ReturnScripted2DEffect(int32 id)

{
  CPedAttractorManager *this;
  
  ms_activated[id] = false;
  this = GetPedAttractorManager();
  CPedAttractorManager::RemoveEffect(this,ms_effects + id);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c0b78` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7c0b78` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7c0b7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000012, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x7c0b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x7c0b7c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xdc0a04, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7c0b80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324ce0, 8)` | Direct function call |
| 6 | `0x7c0b90` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xdc14c8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7c0b90` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000001a, 8), (register, 0x4098, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7c0b98` | **CALL** | `` | `(ram, 0x31ea60, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 9 | `0x7c0b98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4000, 4) | ? | — | 86 | 87 | 1 |
| this | (register, 0x4000, 8) | ? | — | 28 | 49 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c0b64 | — |
| stmt_0 | StmtNode | assignment | 0x7c0b78 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c0b78 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c0b7c | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000012, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_6 | StmtNode | store | 0x7c0b7c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c0b7c | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xdc0a04, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7c0b80 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x324ce0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c0b90 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xdc14c8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c0b90 | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000001a, 8), (register, 0x4098, 8), (const, ... | — | — |
| stmt_16 | StmtNode | call | 0x7c0b98 | 8 |
| expr_17 | ExprNode | None (ram, 0x31ea60, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_18 | StmtNode | return | 0x7c0b98 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c0b78 | (register, 0x4098, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4098, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x7c0b78 | (register, 0x4098, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4098, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x7c0b7c | (unique, 0xe300, 8) = ptradd((unique, 0x10000012, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000012, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 3 | 0x7c0b7c | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 4 | 0x7c0b7c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xdc0a04, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xdc0a04, 8) | inferred |
| 5 | 0x7c0b80 | (register, 0x4000, 8) = (ram, 0x324ce0, 8)() | (register, 0x4000, 8) | (ram, 0x324ce0, 8) | inferred |
| 6 | 0x7c0b90 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xdc14c8, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xdc14c8, 8) | inferred |
| 7 | 0x7c0b90 | (unique, 0x24100, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4098, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (unique, 0x1000001a, 8), (register, 0x4098, 8), (const, 0x40, 8) | inferred |
| 8 | 0x7c0b98 | (ram, 0x31ea60, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) |  | (ram, 0x31ea60, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 9 | 0x7c0b98 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0b64\n0x7c0b98"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c0b64 | 0x7c0b98 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0b64\n0x7c0b9b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c0b64 | 0x7c0b9b | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x324ce0, 8) |
| call_arg | callee: (ram, 0x31ea60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReturnScripted2DEffect["ReturnScripted2DEffect"]
    GetPedAttractorManager_callee["GetPedAttractorManager"]
    ReturnScripted2DEffect -->|"call"| GetPedAttractorManager_callee
    RemoveEffect_callee["RemoveEffect"]
    ReturnScripted2DEffect -->|"call"| RemoveEffect_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPedAttractorManager` | `—` | `0x324ce0` | `0x7c0b80` | No | Yes | GetPedAttractorManager |
| `RemoveEffect` | `CPedAttractorManager` | `0x31ea60` | `0x7c0b98` | No | Yes | RemoveEffect |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885f88` | — | — | INDIRECTION | No | Yes |
| `0x908ad8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CScripted2dEffects::ReturnScripted2DEffect | CScripted2dEffects | WRITE | Yes | Yes |

## Class Context: `CScripted2dEffects`

```mermaid
classDiagram
    class CScripted2dEffects {
        undefined ?
        AddScripted2DEffect()
        GetEffectPairs()
        GetIndex()
        Init()
        Save()
    }
    note "No inheritance relations found"
```

