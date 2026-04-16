# Function: `GetJackedCounter`

> **Qualified Name:** `CAutomobile::GetJackedCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76f37c` |
| **Signature** | `TweakInt32 GetJackedCounter(void)` |
| **Return Type** | `typedef TweakInt32 int32` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x76f37c` .. `0x76f383` |

## Function Metadata

**Comment:**

Automobile.cpp:772
DWARF DIE: 10ca5b0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76f37c
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: TweakInt32 GetJackedCounter(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* Automobile.cpp:772
   DWARF DIE: 10ca5b0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

TweakInt32 CAutomobile::GetJackedCounter(void)

{
  return 500;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76f380` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x76f380` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1f4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76f37c | — |
| stmt_0 | StmtNode | return | 0x76f380 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x76f380 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x1f4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76f380 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x76f380 | (register, 0x4000, 4) = copy((const, 0x1f4, 4)) | (register, 0x4000, 4) | (const, 0x1f4, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76f37c\n0x76f380"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76f37c | 0x76f380 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76f37c\n0x76f383"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76f37c | 0x76f383 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8848a0` | — | — | INDIRECTION | No | Yes |
| `0x9026a8` | — | — | DATA | No | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
