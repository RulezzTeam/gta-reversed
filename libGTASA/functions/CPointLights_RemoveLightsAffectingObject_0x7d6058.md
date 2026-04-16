# Function: `RemoveLightsAffectingObject`

> **Qualified Name:** `CPointLights::RemoveLightsAffectingObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d6058` |
| **Signature** | `void RemoveLightsAffectingObject(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPointLights` |
| **Class** | `CPointLights` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7d6058` .. `0x7d6067` |

## Function Metadata

**Comment:**

PointLights.cpp:333
DWARF DIE: 125339f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d6058
 * Qualified namespace: CPointLights
 * Class / struct (namespace): CPointLights
 * Signature: void RemoveLightsAffectingObject(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveExtraDirectionalLights @ 0x31edf0 | (global)
 */

/* PointLights.cpp:333
   DWARF DIE: 125339f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPointLights::RemoveLightsAffectingObject(void)

{
  RemoveExtraDirectionalLights(Scene.world);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d6064` | **CALL** | `` | `(ram, 0x31edf0, 8), (ram, 0xd9b370, 8)` | Direct function call |
| 1 | `0x7d6064` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x7d6064` | **INDIRECT** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8), (const, 0x5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7d6064` | **COPY** | `(ram, 0xd9b370, 8)` | `(ram, 0xd9b370, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d6058 | — |
| stmt_0 | StmtNode | call | 0x7d6064 | 0 |
| expr_1 | ExprNode | None (ram, 0x31edf0, 8), (ram, 0xd9b370, 8) | — | — |
| stmt_2 | StmtNode | return | 0x7d6064 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d6064 | 2 |
| expr_5 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8), (const, 0x5, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d6064 | 3 |
| expr_7 | ExprNode | (ram, 0xd9b370, 8) (ram, 0xd9b370, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d6064 | (ram, 0x31edf0, 8)((ram, 0xd9b370, 8)) |  | (ram, 0x31edf0, 8), (ram, 0xd9b370, 8) | inferred |
| 1 | 0x7d6064 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x7d6064 | (ram, 0xd9b370, 8) = indirect((ram, 0xd9b370, 8), (const, 0x5, 4)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8), (const, 0x5, 4) | inferred |
| 3 | 0x7d6064 | (ram, 0xd9b370, 8) = copy((ram, 0xd9b370, 8)) | (ram, 0xd9b370, 8) | (ram, 0xd9b370, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d6058\n0x7d6064"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d6058 | 0x7d6064 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d6058\n0x7d6067"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d6058 | 0x7d6067 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31edf0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveLightsAffectingObject["RemoveLightsAffectingObject"]
    RemoveLightsAffectingObject_caller["RemoveLightsAffectingObject"]
    RemoveLightsAffectingObject_caller --> RemoveLightsAffectingObject
    RemoveExtraDirectionalLights_callee["RemoveExtraDirectionalLights"]
    RemoveLightsAffectingObject -->|"call"| RemoveExtraDirectionalLights_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveLightsAffectingObject` | `CPointLights` | `0x321060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveExtraDirectionalLights` | `—` | `0x31edf0` | `0x7d6064` | No | Yes | RemoveExtraDirectionalLights |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9418e0` | — | — | DATA | No | Yes |
| `0x32106c` | CPointLights::RemoveLightsAffectingObject | CPointLights | COMPUTED_CALL | Yes | Yes |
| `0x8866d8` | — | — | INDIRECTION | No | Yes |
| `0x90ab80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPointLights::RemoveLightsAffectingObject | CPointLights | DATA | Yes | Yes |

## Class Context: `CPointLights`

```mermaid
classDiagram
    class CPointLights {
        undefined ?
        GenerateLightsAffectingObject()
        RemoveLightsAffectingObject()
        RenderFogEffect()
        Init()
        AddLight()
    }
    note "No inheritance relations found"
```

