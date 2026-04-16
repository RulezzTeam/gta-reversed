# Function: `SendMsg`

> **Qualified Name:** `CBugstarInterface::SendMsg`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59db98` |
| **Signature** | `int SendMsg(CBugstarInterface * this, uint msg_id, void * data, uint data_size)` |
| **Return Type** | `int` |
| **Namespace** | `CBugstarInterface` |
| **Class** | `CBugstarInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x59db98` .. `0x59dccb` |

## Function Metadata

**Comment:**

BugstarInterface.cpp:227
DWARF DIE: 944058
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int SendMsg(CBugstarInterface * this, uint msg_id, void * data, uint data_size)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59db98
 * Qualified namespace: CBugstarInterface
 * Class / struct (namespace): CBugstarInterface
 * Signature: int SendMsg(CBugstarInterface * this, uint msg_id, void * data, uint data_size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: uint | uint
 * TYPE: CBugstarInterface * | CBugstarInterface
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

/* BugstarInterface.cpp:227
   DWARF DIE: 944058
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int SendMsg(CBugstarInterface * this, uint msg_id, void * data, uint
   data_size) */

int __thiscall
CBugstarInterface::SendMsg(CBugstarInterface *this,uint msg_id,void *data,uint data_size)

{
  uint uVar1;
  uint local_34;
  uint local_28;
  uint local_24;
  
  local_34 = msg_id;
  uVar1 = (*this->m_network->_vptr_CBugstarNetwork[2])
                    (this->m_network,(ulong)this->m_port,this->m_target_ip);
  this->m_socket = uVar1;
  if (uVar1 != 0) {
                    /* Begin: inline void SendData(CBugstarInterface * this, void * data, uint size)
                       Unresolved local var: uint zero@[???] */
    local_24 = 4;
    (*this->m_network->_vptr_CBugstarNetwork[4])(this->m_network,(ulong)uVar1,&local_24,4);
    (*this->m_network->_vptr_CBugstarNetwork[4])
              (this->m_network,(ulong)this->m_socket,&local_34,(ulong)local_24);
    local_28 = 0;
    (*this->m_network->_vptr_CBugstarNetwork[4])(this->m_network,(ulong)this->m_socket,&local_28,4);
                    /* Begin: inline void SendData(CBugstarInterface * this, void * data, uint size)
                       Unresolved local var: uint zero@[???] */
    local_24 = data_size;
    (*this->m_network->_vptr_CBugstarNetwork[4])(this->m_network,(ulong)this->m_socket,&local_24,4);
    (*this->m_network->_vptr_CBugstarNetwork[4])
              (this->m_network,(ulong)this->m_socket,data,(ulong)local_24);
    local_28 = 0;
    (*this->m_network->_vptr_CBugstarNetwork[4])(this->m_network,(ulong)this->m_socket,&local_28,4);
    (*this->m_network->_vptr_CBugstarNetwork[3])(this->m_network,(ulong)this->m_socket);
    this->m_socket = 0;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59dbb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x59dbb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59dbb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x59dbb8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x59dbb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x59dbc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa2, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x59dbc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000079, 8)` | Load value from memory address |
| 7 | `0x59dbc4` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x59dbcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x59dbcc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x59dbd0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 11 | `0x59dbd0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000199, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x59dbd0` | **COPY** | `(unique, 0x10000199, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 13 | `0x59dbd4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x59dbd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 15 | `0x59dbd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x59dbdc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x59dbdc` | **CBRANCH** | `` | `(ram, 0x59dcb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x59dbe4` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 19 | `0x59dbe8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x59dbe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x59dbec` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x59dbf8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 23 | `0x59dbf8` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x59dbfc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x59dbfc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x59dc00` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4040, 8), ...` | Indirect (virtual/computed) function call |
| 27 | `0x59dc00` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x59dc00` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x59dc04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x59dc04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x59dc08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x59dc08` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x59dc08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x59dc0c` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(stack, 0xffffffffffffffdc, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x59dc10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x59dc14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8)` | Load value from memory address |
| 37 | `0x59dc14` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x59dc18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x59dc18` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x59dc1c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 41 | `0x59dc1c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x59dc1c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x59dc20` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x59dc24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x59dc24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x59dc28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x59dc28` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x59dc28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x59dc2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x59dc34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8)` | Load value from memory address |
| 51 | `0x59dc34` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x59dc38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x59dc38` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x59dc3c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 55 | `0x59dc3c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x59dc3c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x59dc3c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x59dc44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x59dc44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x59dc48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x59dc48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x59dc48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x59dc4c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x59dc54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000119, 8)` | Load value from memory address |
| 65 | `0x59dc54` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x59dc58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x59dc58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x59dc5c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 69 | `0x59dc5c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x59dc5c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x59dc5c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000019d, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x59dc5c` | **COPY** | `(unique, 0x1000019d, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 73 | `0x59dc60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x59dc60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x59dc64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x59dc64` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 77 | `0x59dc64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x59dc68` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(stack, 0xffffffffffffffdc, 4)` | Zero-extend integer to a larger bit-width |
| 79 | `0x59dc70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 80 | `0x59dc70` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x59dc74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x59dc74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x59dc78` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 84 | `0x59dc78` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x59dc78` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x59dc78` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x59dc7c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x59dc80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x59dc80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x59dc84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x59dc84` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 92 | `0x59dc84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x59dc88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x59dc90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000161, 8)` | Load value from memory address |
| 95 | `0x59dc90` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x59dc94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x59dc94` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x59dc98` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 99 | `0x59dc98` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x59dc98` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x59dc98` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x59dc9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x59dc9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x59dca0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x59dca0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 106 | `0x59dca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x59dca4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000181, 8)` | Load value from memory address |
| 108 | `0x59dca4` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x59dca8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x59dca8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x59dcac` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 112 | `0x59dcac` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x59dcac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x59dcac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x59dcb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 116 | `0x59dcb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x59dcc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 118 | `0x59dcc8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 45 | 49 | 4 |
| this | (register, 0x4000, 8) | ? | — | 459 | 497 | 38 |
| msg_id | (register, 0x4008, 4) | ? | — | 498 | 498 | 0 |
| local_34 | (unique, 0x10000199, 4) | ? | — | 386 | 498 | 112 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 386 | 387 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 387 | 388 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 388 | 389 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 389 | 390 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 390 | 391 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 391 | 392 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 392 | 393 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 393 | 393 | 0 |
| data_size | (register, 0x4018, 4) | ? | — | 499 | 499 | 0 |
| data | (register, 0x4010, 8) | ? | — | 144 | 144 | 0 |
| local_24 | (unique, 0x1000019d, 4) | ? | — | 417 | 499 | 82 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 54 | 414 | 360 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 74 | 415 | 341 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 415 | 416 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 416 | 416 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 136 | 418 | 282 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 418 | 419 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 419 | 420 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 420 | 420 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 91 | 407 | 316 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 407 | 408 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 408 | 409 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 409 | 409 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 147 | 410 | 263 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 410 | 411 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 411 | 411 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBugstarInterface * | 1 |
| msg_id | uint | 1 |
| data_size | uint | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 30 | Edges: 72

## Decompiler AST

Nodes: 242 | Edges: 241

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59db98 | — |
| block_1 | BlockNode | B1 | 0x59dbe0 | — |
| block_2 | BlockNode | B2 | 0x59dcb4 | — |
| stmt_0 | StmtNode | load | 0x59dbb4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59dbb4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x59dbb8 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x59dbb8 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x59dbb8 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x59dbc0 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa2, 8) | — | — |
| stmt_12 | StmtNode | load | 0x59dbc4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000079, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x59dbc4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x59dbcc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x59dbcc | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x59dbd0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_22 | StmtNode | assignment | 0x59dbd0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x10000199, 4), (const, 0x2d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x59dbd0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000199, 4) (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x59dbd4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | store | 0x59dbd8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x59dbd8 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x59dbdc | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x59dbdc | 17 |
| expr_35 | ExprNode | None (ram, 0x59dcb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x59dbe4 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | load | 0x59dbe8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x59dbe8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x59dbec | 21 |
| expr_43 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_44 | StmtNode | load | 0x59dbf8 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x59dbf8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x59dbfc | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x59dbfc | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x59dc00 | 26 |
| expr_53 | ExprNode | None (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4040, 8), (re... | — | — |
| stmt_54 | StmtNode | assignment | 0x59dc00 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x42, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x59dc00 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x42, 4) | — | — |
| stmt_58 | StmtNode | load | 0x59dc04 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x59dc04 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x59dc08 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x59dc08 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 8) (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x59dc08 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x59dc0c | 34 |
| expr_69 | ExprNode | (register, 0x4018, 8) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x59dc10 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_72 | StmtNode | load | 0x59dc14 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c9, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x59dc14 | 37 |
| expr_75 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x59dc18 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x59dc18 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x59dc1c | 40 |
| expr_81 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un... | — | — |
| stmt_82 | StmtNode | assignment | 0x59dc1c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x58, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x59dc1c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x58, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x59dc20 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | load | 0x59dc24 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x59dc24 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | load | 0x59dc28 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x59dc28 | 47 |
| expr_95 | ExprNode | (register, 0x4008, 8) (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x59dc28 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x59dc2c | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_100 | StmtNode | load | 0x59dc34 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x59dc34 | 51 |
| expr_103 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x59dc38 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x59dc38 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | call | 0x59dc3c | 54 |
| expr_109 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un... | — | — |
| stmt_110 | StmtNode | assignment | 0x59dc3c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x6f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x59dc3c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x6f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x59dc3c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x6f, 4) | — | — |
| stmt_116 | StmtNode | load | 0x59dc44 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x59dc44 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | load | 0x59dc48 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x59dc48 | 61 |
| expr_123 | ExprNode | (register, 0x4008, 8) (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x59dc48 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x59dc4c | 63 |
| expr_127 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_128 | StmtNode | load | 0x59dc54 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000119, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x59dc54 | 65 |
| expr_131 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | load | 0x59dc58 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x59dc58 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x59dc5c | 68 |
| expr_137 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_138 | StmtNode | assignment | 0x59dc5c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x80, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x59dc5c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x80, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x59dc5c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x1000019d, 4), (const, 0x80, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x59dc5c | 72 |
| expr_145 | ExprNode | (unique, 0x1000019d, 4) (register, 0x4018, 4) | — | — |
| stmt_146 | StmtNode | load | 0x59dc60 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x59dc60 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | load | 0x59dc64 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x59dc64 | 76 |
| expr_153 | ExprNode | (register, 0x4008, 8) (unique, 0x48f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x59dc64 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x59dc68 | 78 |
| expr_157 | ExprNode | (register, 0x4018, 8) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_158 | StmtNode | load | 0x59dc70 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x59dc70 | 80 |
| expr_161 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | load | 0x59dc74 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x59dc74 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | call | 0x59dc78 | 83 |
| expr_167 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_168 | StmtNode | assignment | 0x59dc78 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x90, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x59dc78 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x90, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x59dc78 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x90, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x59dc7c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | load | 0x59dc80 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x59dc80 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | load | 0x59dc84 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x59dc84 | 91 |
| expr_183 | ExprNode | (register, 0x4008, 8) (unique, 0x48f00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x59dc84 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x59dc88 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_188 | StmtNode | load | 0x59dc90 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000161, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x59dc90 | 95 |
| expr_191 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x59dc94 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x59dc94 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | call | 0x59dc98 | 98 |
| expr_197 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un... | — | — |
| stmt_198 | StmtNode | assignment | 0x59dc98 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xa7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x59dc98 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xa7, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x59dc98 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xa7, 4) | — | — |
| stmt_204 | StmtNode | load | 0x59dc9c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x59dc9c | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | load | 0x59dca0 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x59dca0 | 105 |
| expr_211 | ExprNode | (register, 0x4008, 8) (unique, 0x48f00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x59dca0 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_214 | StmtNode | load | 0x59dca4 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000181, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x59dca4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | load | 0x59dca8 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x59dca8 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | call | 0x59dcac | 111 |
| expr_223 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x59dcac | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xb3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x59dcac | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xb3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x59dcac | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xb3, 4) | — | — |
| stmt_230 | StmtNode | store | 0x59dcb0 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x59dcb0 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_234 | StmtNode | return | 0x59dcc8 | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x59dcc8 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59dbb4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x59dbb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x59dbb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x59dbb8 | (register, 0x4008, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4008, 8) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x59dbb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x59dbc0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa2, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa2, 8) | inferred |
| 6 | 0x59dbc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000079, 8) | exact |
| 7 | 0x59dbc4 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x59dbcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x59dbcc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 10 | 0x59dbd0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 11 | 0x59dbd0 | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x10000199, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x10000199, 4), (const, 0x2d, 4) | inferred |
| 12 | 0x59dbd0 | (unique, 0x10000199, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000199, 4) | (register, 0x4008, 4) | inferred |
| 13 | 0x59dbd4 | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 14 | 0x59dbd8 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 15 | 0x59dbd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 16 | 0x59dbdc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x59dbdc | if ((unique, 0x31500, 1)) goto (ram, 0x59dcb4, 1) |  | (ram, 0x59dcb4, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x59dbe4 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x4, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x4, 4) | inferred |
| 19 | 0x59dbe8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x59dbe8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 21 | 0x59dbec | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 22 | 0x59dbf8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 23 | 0x59dbf8 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x59dbfc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x59dbfc | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 26 | 0x59dc00 | (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4040, 8), (register, 0x4010, 8), (const, 0x4, 8)) |  | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4040, 8)... | inferred |
| 27 | 0x59dc00 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x42, 4) | inferred |
| 28 | 0x59dc00 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x42, 4) | inferred |
| 29 | 0x59dc04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x59dc04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 31 | 0x59dc08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x59dc08 | (register, 0x4008, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4008, 8) | (unique, 0x48f00, 4) | inferred |
| 33 | 0x59dc08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 34 | 0x59dc0c | (register, 0x4018, 8) = int_zext((stack, 0xffffffffffffffdc, 4)) | (register, 0x4018, 8) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 35 | 0x59dc10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 36 | 0x59dc14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c9, 8) | exact |
| 37 | 0x59dc14 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x59dc18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x59dc18 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 40 | 0x59dc1c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (register, 0x4018, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 41 | 0x59dc1c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x58, 4) | inferred |
| 42 | 0x59dc1c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x58, 4) | inferred |
| 43 | 0x59dc20 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x59dc24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x59dc24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 46 | 0x59dc28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x59dc28 | (register, 0x4008, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4008, 8) | (unique, 0x48f00, 4) | inferred |
| 48 | 0x59dc28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 49 | 0x59dc2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 50 | 0x59dc34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f1, 8) | exact |
| 51 | 0x59dc34 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x59dc38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x59dc38 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 54 | 0x59dc3c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 55 | 0x59dc3c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x6f, 4) | inferred |
| 56 | 0x59dc3c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x6f, 4) | inferred |
| 57 | 0x59dc3c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x6f, 4) | inferred |
| 58 | 0x59dc44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x59dc44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 60 | 0x59dc48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x59dc48 | (register, 0x4008, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4008, 8) | (unique, 0x48f00, 4) | inferred |
| 62 | 0x59dc48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 63 | 0x59dc4c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 64 | 0x59dc54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000119, 8) | exact |
| 65 | 0x59dc54 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x59dc58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x59dc58 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 68 | 0x59dc5c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x4, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 69 | 0x59dc5c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x80, 4) | inferred |
| 70 | 0x59dc5c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x80, 4) | inferred |
| 71 | 0x59dc5c | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x1000019d, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x1000019d, 4), (const, 0x80, 4) | inferred |
| 72 | 0x59dc5c | (unique, 0x1000019d, 4) = copy((register, 0x4018, 4)) | (unique, 0x1000019d, 4) | (register, 0x4018, 4) | inferred |
| 73 | 0x59dc60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x59dc60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 75 | 0x59dc64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x59dc64 | (register, 0x4008, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4008, 8) | (unique, 0x48f00, 4) | inferred |
| 77 | 0x59dc64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 78 | 0x59dc68 | (register, 0x4018, 8) = int_zext((stack, 0xffffffffffffffdc, 4)) | (register, 0x4018, 8) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 79 | 0x59dc70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 80 | 0x59dc70 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x59dc74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x59dc74 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 83 | 0x59dc78 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 84 | 0x59dc78 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x90, 4) | inferred |
| 85 | 0x59dc78 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x90, 4) | inferred |
| 86 | 0x59dc78 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x90, 4) | inferred |
| 87 | 0x59dc7c | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 88 | 0x59dc80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x59dc80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 90 | 0x59dc84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x59dc84 | (register, 0x4008, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4008, 8) | (unique, 0x48f00, 4) | inferred |
| 92 | 0x59dc84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 93 | 0x59dc88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 94 | 0x59dc90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000161, 8) | exact |
| 95 | 0x59dc90 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x59dc94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x59dc94 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 98 | 0x59dc98 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 99 | 0x59dc98 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xa7, 4) | inferred |
| 100 | 0x59dc98 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xa7, 4) | inferred |
| 101 | 0x59dc98 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xa7, 4) | inferred |
| 102 | 0x59dc9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x59dc9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 104 | 0x59dca0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x59dca0 | (register, 0x4008, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4008, 8) | (unique, 0x48f00, 4) | inferred |
| 106 | 0x59dca0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 107 | 0x59dca4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000181, 8) | exact |
| 108 | 0x59dca4 | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x59dca8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x59dca8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 111 | 0x59dcac | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 112 | 0x59dcac | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xb3, 4) | inferred |
| 113 | 0x59dcac | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xb3, 4) | inferred |
| 114 | 0x59dcac | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xb3, 4) | inferred |
| 115 | 0x59dcb0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 116 | 0x59dcb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 117 | 0x59dcc8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 118 | 0x59dcc8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x59db98\n0x59dbdc"]
    BB1["Block 1\n0x59dbe0\n0x59dcb0"]
    BB2["Block 2\n0x59dcb4\n0x59dcc8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59db98 | 0x59dbdc | 0 | 2 |
| 1 | 0x59dbe0 | 0x59dcb0 | 1 | 1 |
| 2 | 0x59dcb4 | 0x59dcc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x59db98\n0x59dbdf"]
    BB1["Block 1\n0x59dbe0\n0x59dcb3"]
    BB2["Block 2\n0x59dcb4\n0x59dccb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59db98 | 0x59dbdf | 18 |
| 1 | 0x59dbe0 | 0x59dcb3 | 53 |
| 2 | 0x59dcb4 | 0x59dccb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBugstarInterface * |
| parameter | msg_id | uint |
| parameter | data_size | uint |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SendMsg["SendMsg"]
    CreateBug_caller["CreateBug"]
    CreateBug_caller --> SendMsg
    None_callee[""]
    SendMsg --->|"indirect"| None_callee
    None_callee[""]
    SendMsg --->|"indirect"| None_callee
    None_callee[""]
    SendMsg --->|"indirect"| None_callee
    None_callee[""]
    SendMsg --->|"indirect"| None_callee
    None_callee[""]
    SendMsg --->|"indirect"| None_callee
    None_callee[""]
    SendMsg --->|"indirect"| None_callee
    None_callee[""]
    SendMsg --->|"indirect"| None_callee
    None_callee[""]
    SendMsg --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateBug` | `CBugstarInterface` | `0x59dd54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x59dbd0` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x59dc00` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x59dc1c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x59dc3c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x59dc5c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x59dc78` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x59dc98` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x59dcac` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877850` | — | — | INDIRECTION | No | Yes |
| `0x8cbed8` | — | — | DATA | No | Yes |
| `0x59e3d8` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CBugstarInterface`

```mermaid
classDiagram
    class CBugstarInterface {
        _func_int * * _vptr$CBugstarInterface
        CBugstarNetwork * m_network
        uint m_port
        uint m_socket
        char[10] m_method
        ~CBugstarInterface()
        CBugstarInterface()
        virtual ~CBugstarInterface()
        virtual ~CBugstarInterface()
        SendMsg()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f908`
