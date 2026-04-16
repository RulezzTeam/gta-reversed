# Function: `RxHeapGetGlobalHeap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x377864` |
| **Signature** | `RxHeap * RxHeapGetGlobalHeap(void)` |
| **Return Type** | `RxHeap *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x377864` .. `0x377873` |

## Function Metadata

**Comment:**

p2core.cpp:748
DWARF DIE: 10406c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x377864
 * Signature: RxHeap * RxHeapGetGlobalHeap(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* p2core.cpp:748
   DWARF DIE: 10406c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RxHeap * RxHeapGetGlobalHeap(void)

{
  return _rxHeapGlobal;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37786c` | **COPY** | `(register, 0x4000, 8)` | `(ram, 0x99a7d8, 8)` | Direct copy/assignment of a value |
| 1 | `0x377870` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 2 | `0x377870` | **COPY** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x377864 | — |
| stmt_0 | StmtNode | assignment | 0x37786c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x99a7d8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x377870 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x377870 | 2 |
| expr_5 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37786c | (register, 0x4000, 8) = copy((ram, 0x99a7d8, 8)) | (register, 0x4000, 8) | (ram, 0x99a7d8, 8) | inferred |
| 1 | 0x377870 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x377870 | (ram, 0x99a7d8, 8) = copy((ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x377864\n0x377870"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x377864 | 0x377870 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x377864\n0x377873"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x377864 | 0x377873 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxHeapGetGlobalHeap["RxHeapGetGlobalHeap"]
    RxHeapGetGlobalHeap_caller["RxHeapGetGlobalHeap"]
    RxHeapGetGlobalHeap_caller --> RxHeapGetGlobalHeap
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RxHeapGetGlobalHeap` | `—` | `0x3253c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943a90` | — | — | DATA | No | Yes |
| `0x3253cc` | RxHeapGetGlobalHeap | — | COMPUTED_CALL | Yes | Yes |
| `0x868fd8` | — | — | INDIRECTION | No | Yes |
| `0x890970` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | RxHeapGetGlobalHeap | — | DATA | Yes | Yes |
