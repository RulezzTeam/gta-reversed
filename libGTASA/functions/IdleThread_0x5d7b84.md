# Function: `IdleThread`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d7b84` |
| **Signature** | `void IdleThread(void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x5d7b84` .. `0x5d7b87` |

## Function Metadata

**Comment:**

Main.cpp:1022
DWARF DIE: 9f1437
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d7b84
 * Signature: void IdleThread(void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 */

/* Main.cpp:1022
   DWARF DIE: 9f1437
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void IdleThread(void *pData)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d7b84` | **BRANCH** | `` | `(ram, 0x5d7b84, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |

## Decompiler AST

Nodes: 5 | Edges: 4

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d7b84 | — |
| block_1 | BlockNode | B1 | 0x5d7b84 | — |
| stmt_0 | StmtNode | branch | 0x5d7b84 | 0 |
| expr_1 | ExprNode | None (ram, 0x5d7b84, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d7b84 | branch((ram, 0x5d7b84, 1)) |  | (ram, 0x5d7b84, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 2 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7b84\n0x5d7b84"]
    BB1["Block 1\n0x5d7b84\n0x5d7b84"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d7b84 | 0x5d7b84 | 0 | 1 |
| 1 | 0x5d7b84 | 0x5d7b84 | 2 | 1 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 1

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7b84\n0x5d7b87"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB0
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d7b84 | 0x5d7b87 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878888` | — | — | INDIRECTION | No | Yes |
| `0x8d02f0` | — | — | DATA | No | Yes |
| `0x5d7b84` | IdleThread | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5d7b84` | IdleThread | IdleThread | — | UNCONDITIONAL_JUMP | No | Yes |
